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

// Function: sub_0018B3C0
// Address: 0x18b3c0 - 0x18b4d0
void sub_0018B3C0_0x18b3c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018B3C0_0x18b3c0");
#endif

    switch (ctx->pc) {
        case 0x18b3ecu: goto label_18b3ec;
        case 0x18b400u: goto label_18b400;
        case 0x18b438u: goto label_18b438;
        case 0x18b454u: goto label_18b454;
        case 0x18b45cu: goto label_18b45c;
        case 0x18b480u: goto label_18b480;
        default: break;
    }

    ctx->pc = 0x18b3c0u;

    // 0x18b3c0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x18b3c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x18b3c4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x18b3c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x18b3c8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x18b3c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x18b3cc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x18b3ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x18b3d0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x18b3d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b3d4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x18b3d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x18b3d8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x18b3d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b3dc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18b3dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18b3e0: 0x8cb00300  lw          $s0, 0x300($a1)
    ctx->pc = 0x18b3e0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 768)));
    // 0x18b3e4: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x18B3E4u;
    {
        const bool branch_taken_0x18b3e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B3E4u;
        // 0x18b3e8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b3e4) {
            ctx->pc = 0x18B494u;
            goto label_18b494;
        }
    }
    ctx->pc = 0x18B3ECu;
label_18b3ec:
    // 0x18b3ec: 0x86050038  lh          $a1, 0x38($s0)
    ctx->pc = 0x18b3ecu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x18b3f0: 0x8606003a  lh          $a2, 0x3A($s0)
    ctx->pc = 0x18b3f0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 58)));
    // 0x18b3f4: 0x8607003c  lh          $a3, 0x3C($s0)
    ctx->pc = 0x18b3f4u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x18b3f8: 0xc045e42  jal         func_117908
    ctx->pc = 0x18B3F8u;
    SET_GPR_U32(ctx, 31, 0x18B400u);
    ctx->pc = 0x18B3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B3F8u;
    // 0x18b3fc: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117908u, 0x18B3F8u, 0x18B400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B400u;
label_18b400:
    // 0x18b400: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x18b400u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18b404: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x18b404u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x18b408: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x18b408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b40c: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x18b40cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x18b410: 0xe7a00080  swc1        $f0, 0x80($sp)
    ctx->pc = 0x18b410u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x18b414: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x18b414u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18b418: 0xe7a00084  swc1        $f0, 0x84($sp)
    ctx->pc = 0x18b418u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x18b41c: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x18b41cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18b420: 0xe7a00088  swc1        $f0, 0x88($sp)
    ctx->pc = 0x18b420u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x18b424: 0xafa2008c  sw          $v0, 0x8C($sp)
    ctx->pc = 0x18b424u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 2));
    // 0x18b428: 0x86020044  lh          $v0, 0x44($s0)
    ctx->pc = 0x18b428u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x18b42c: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x18b42cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x18b430: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x18B430u;
    SET_GPR_U32(ctx, 31, 0x18B438u);
    ctx->pc = 0x18B434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B430u;
    // 0x18b434: 0x2423021  addu        $a2, $s2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x18B430u, 0x18B438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B438u;
label_18b438:
    // 0x18b438: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x18b438u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b43c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18b43cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b440: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x18b440u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b444: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x18b444u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b448: 0x26070020  addiu       $a3, $s0, 0x20
    ctx->pc = 0x18b448u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x18b44c: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x18B44Cu;
    SET_GPR_U32(ctx, 31, 0x18B454u);
    ctx->pc = 0x18B450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B44Cu;
    // 0x18b450: 0x26080028  addiu       $t0, $s0, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x18B44Cu, 0x18B454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B454u;
label_18b454:
    // 0x18b454: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x18B454u;
    SET_GPR_U32(ctx, 31, 0x18B45Cu);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x18B454u, 0x18B45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B45Cu;
label_18b45c:
    // 0x18b45c: 0x86030044  lh          $v1, 0x44($s0)
    ctx->pc = 0x18b45cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x18b460: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x18b460u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b464: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x18b464u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b468: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x18b468u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x18b46c: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x18b46cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x18b470: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x18b470u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b474: 0x31200  sll         $v0, $v1, 8
    ctx->pc = 0x18b474u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x18b478: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x18B478u;
    SET_GPR_U32(ctx, 31, 0x18B480u);
    ctx->pc = 0x18B47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B478u;
    // 0x18b47c: 0x2424021  addu        $t0, $s2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x18B478u, 0x18B480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B480u;
label_18b480:
    // 0x18b480: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x18b480u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b484: 0x26100050  addiu       $s0, $s0, 0x50
    ctx->pc = 0x18b484u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    // 0x18b488: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x18b488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x18b48c: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x18b48cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x18b490: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x18b490u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_18b494:
    // 0x18b494: 0x0  nop
    ctx->pc = 0x18b494u;
    // NOP
    // 0x18b498: 0x8e420310  lw          $v0, 0x310($s2)
    ctx->pc = 0x18b498u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 784)));
    // 0x18b49c: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x18b49cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x18b4a0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x18b4a0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x18b4a4: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x18b4a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x18b4a8: 0x1440ffd0  bnez        $v0, . + 4 + (-0x30 << 2)
    ctx->pc = 0x18B4A8u;
    {
        const bool branch_taken_0x18b4a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18B4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B4A8u;
        // 0x18b4ac: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b4a8) {
            ctx->pc = 0x18B3ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18b3ec;
        }
    }
    ctx->pc = 0x18B4B0u;
    // 0x18b4b0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x18b4b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18b4b4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x18b4b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18b4b8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x18b4b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18b4bc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18b4bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18b4c0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18b4c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18b4c4: 0x3e00008  jr          $ra
    ctx->pc = 0x18B4C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18B4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B4C4u;
        // 0x18b4c8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18B4C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18B4CCu;
    // 0x18b4cc: 0x0  nop
    ctx->pc = 0x18b4ccu;
    // NOP
    ctx->pc = 0x18b4d0u;
}
