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

// Function: sub_0016E350
// Address: 0x16e350 - 0x16e560
void sub_0016E350_0x16e350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016E350_0x16e350");
#endif

    switch (ctx->pc) {
        case 0x16e3a8u: goto label_16e3a8;
        case 0x16e3b8u: goto label_16e3b8;
        case 0x16e3c0u: goto label_16e3c0;
        case 0x16e3c8u: goto label_16e3c8;
        case 0x16e430u: goto label_16e430;
        case 0x16e458u: goto label_16e458;
        case 0x16e52cu: goto label_16e52c;
        default: break;
    }

    ctx->pc = 0x16e350u;

    // 0x16e350: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x16e350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x16e354: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x16e354u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x16e358: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x16e358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x16e35c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x16e35cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x16e360: 0x160f02d  daddu       $fp, $t3, $zero
    ctx->pc = 0x16e360u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e364: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x16e364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x16e368: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x16e368u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e36c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x16e36cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x16e370: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x16e370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x16e374: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x16e374u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x16e378: 0x140a02d  daddu       $s4, $t2, $zero
    ctx->pc = 0x16e378u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e37c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x16e37cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x16e380: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x16e380u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e384: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x16e384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x16e388: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x16e388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x16e38c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x16e38cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e390: 0x8f8491e0  lw          $a0, -0x6E20($gp)
    ctx->pc = 0x16e390u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939104)));
    // 0x16e394: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x16e394u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e398: 0x82c3c  dsll32      $a1, $t0, 16
    ctx->pc = 0x16e398u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 8) << (32 + 16));
    // 0x16e39c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x16e39cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x16e3a0: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x16E3A0u;
    SET_GPR_U32(ctx, 31, 0x16E3A8u);
    ctx->pc = 0x16E3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E3A0u;
    // 0x16e3a4: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x16E3A0u, 0x16E3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E3A8u;
label_16e3a8:
    // 0x16e3a8: 0x132c3c  dsll32      $a1, $s3, 16
    ctx->pc = 0x16e3a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) << (32 + 16));
    // 0x16e3ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x16e3acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e3b0: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x16E3B0u;
    SET_GPR_U32(ctx, 31, 0x16E3B8u);
    ctx->pc = 0x16E3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E3B0u;
    // 0x16e3b4: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x16E3B0u, 0x16E3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E3B8u;
label_16e3b8:
    // 0x16e3b8: 0xc050acc  jal         func_142B30
    ctx->pc = 0x16E3B8u;
    SET_GPR_U32(ctx, 31, 0x16E3C0u);
    ctx->pc = 0x16E3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E3B8u;
    // 0x16e3bc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x16E3B8u, 0x16E3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E3C0u;
label_16e3c0:
    // 0x16e3c0: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x16e3c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x16e3c4: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x16e3c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_16e3c8:
    // 0x16e3c8: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x16e3c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16e3cc: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x16e3ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x16e3d0: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x16e3d0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x16e3d4: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x16e3d4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x16e3d8: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x16e3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x16e3dc: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x16e3dcu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x16e3e0: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x16E3E0u;
    {
        const bool branch_taken_0x16e3e0 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x16E3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E3E0u;
        // 0x16e3e4: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e3e0) {
            ctx->pc = 0x16E3C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16e3c8;
        }
    }
    ctx->pc = 0x16E3E8u;
    // 0x16e3e8: 0x27b600ae  addiu       $s6, $sp, 0xAE
    ctx->pc = 0x16e3e8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 174));
    // 0x16e3ec: 0x87a300c0  lh          $v1, 0xC0($sp)
    ctx->pc = 0x16e3ecu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x16e3f0: 0x96c20000  lhu         $v0, 0x0($s6)
    ctx->pc = 0x16e3f0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x16e3f4: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x16e3f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x16e3f8: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x16E3F8u;
    {
        const bool branch_taken_0x16e3f8 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x16E3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E3F8u;
        // 0x16e3fc: 0x29303  sra         $s2, $v0, 12 (Delay Slot)
        SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 2), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e3f8) {
            ctx->pc = 0x16E408u;
            goto label_16e408;
        }
    }
    ctx->pc = 0x16E400u;
    // 0x16e400: 0x24420fff  addiu       $v0, $v0, 0xFFF
    ctx->pc = 0x16e400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4095));
    // 0x16e404: 0x29303  sra         $s2, $v0, 12
    ctx->pc = 0x16e404u;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 2), 12));
label_16e408:
    // 0x16e408: 0x27b500b0  addiu       $s5, $sp, 0xB0
    ctx->pc = 0x16e408u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x16e40c: 0x96a20000  lhu         $v0, 0x0($s5)
    ctx->pc = 0x16e40cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x16e410: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x16e410u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x16e414: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x16E414u;
    {
        const bool branch_taken_0x16e414 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x16E418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E414u;
        // 0x16e418: 0x29b03  sra         $s3, $v0, 12 (Delay Slot)
        SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 2), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e414) {
            ctx->pc = 0x16E424u;
            goto label_16e424;
        }
    }
    ctx->pc = 0x16E41Cu;
    // 0x16e41c: 0x24420fff  addiu       $v0, $v0, 0xFFF
    ctx->pc = 0x16e41cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4095));
    // 0x16e420: 0x29b03  sra         $s3, $v0, 12
    ctx->pc = 0x16e420u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 2), 12));
label_16e424:
    // 0x16e424: 0x14243c  dsll32      $a0, $s4, 16
    ctx->pc = 0x16e424u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) << (32 + 16));
    // 0x16e428: 0xc07e470  jal         func_1F91C0
    ctx->pc = 0x16E428u;
    SET_GPR_U32(ctx, 31, 0x16E430u);
    ctx->pc = 0x16E42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E428u;
    // 0x16e42c: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F91C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F91C0u, 0x16E428u, 0x16E430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E430u;
label_16e430:
    // 0x16e430: 0x96c30000  lhu         $v1, 0x0($s6)
    ctx->pc = 0x16e430u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x16e434: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x16e434u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x16e438: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x16E438u;
    {
        const bool branch_taken_0x16e438 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x16E43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E438u;
        // 0x16e43c: 0x31303  sra         $v0, $v1, 12 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e438) {
            ctx->pc = 0x16E448u;
            goto label_16e448;
        }
    }
    ctx->pc = 0x16E440u;
    // 0x16e440: 0x24620fff  addiu       $v0, $v1, 0xFFF
    ctx->pc = 0x16e440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4095));
    // 0x16e444: 0x21303  sra         $v0, $v0, 12
    ctx->pc = 0x16e444u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 12));
label_16e448:
    // 0x16e448: 0x1e243c  dsll32      $a0, $fp, 16
    ctx->pc = 0x16e448u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 30) << (32 + 16));
    // 0x16e44c: 0x3054ffff  andi        $s4, $v0, 0xFFFF
    ctx->pc = 0x16e44cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16e450: 0xc07e470  jal         func_1F91C0
    ctx->pc = 0x16E450u;
    SET_GPR_U32(ctx, 31, 0x16E458u);
    ctx->pc = 0x16E454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E450u;
    // 0x16e454: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F91C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F91C0u, 0x16E450u, 0x16E458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E458u;
label_16e458:
    // 0x16e458: 0x96a30000  lhu         $v1, 0x0($s5)
    ctx->pc = 0x16e458u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x16e45c: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x16e45cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x16e460: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x16E460u;
    {
        const bool branch_taken_0x16e460 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x16E464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E460u;
        // 0x16e464: 0x31303  sra         $v0, $v1, 12 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e460) {
            ctx->pc = 0x16E470u;
            goto label_16e470;
        }
    }
    ctx->pc = 0x16E468u;
    // 0x16e468: 0x24620fff  addiu       $v0, $v1, 0xFFF
    ctx->pc = 0x16e468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4095));
    // 0x16e46c: 0x21303  sra         $v0, $v0, 12
    ctx->pc = 0x16e46cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 12));
label_16e470:
    // 0x16e470: 0x96c60000  lhu         $a2, 0x0($s6)
    ctx->pc = 0x16e470u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x16e474: 0x3049ffff  andi        $t1, $v0, 0xFFFF
    ctx->pc = 0x16e474u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16e478: 0x122823  negu        $a1, $s2
    ctx->pc = 0x16e478u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 18)));
    // 0x16e47c: 0x27a200a2  addiu       $v0, $sp, 0xA2
    ctx->pc = 0x16e47cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 162));
    // 0x16e480: 0x104100  sll         $t0, $s0, 4
    ctx->pc = 0x16e480u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x16e484: 0x27a300a4  addiu       $v1, $sp, 0xA4
    ctx->pc = 0x16e484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x16e488: 0x173900  sll         $a3, $s7, 4
    ctx->pc = 0x16e488u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 23), 4));
    // 0x16e48c: 0x52043  sra         $a0, $a1, 1
    ctx->pc = 0x16e48cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 5), 1));
    // 0x16e490: 0xd43023  subu        $a2, $a2, $s4
    ctx->pc = 0x16e490u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 20)));
    // 0x16e494: 0xa6c60000  sh          $a2, 0x0($s6)
    ctx->pc = 0x16e494u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 0), (uint16_t)GPR_U32(ctx, 6));
    // 0x16e498: 0x96a60000  lhu         $a2, 0x0($s5)
    ctx->pc = 0x16e498u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x16e49c: 0xc93023  subu        $a2, $a2, $t1
    ctx->pc = 0x16e49cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x16e4a0: 0xa6a60000  sh          $a2, 0x0($s5)
    ctx->pc = 0x16e4a0u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 0), (uint16_t)GPR_U32(ctx, 6));
    // 0x16e4a4: 0x84460000  lh          $a2, 0x0($v0)
    ctx->pc = 0x16e4a4u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16e4a8: 0xc83021  addu        $a2, $a2, $t0
    ctx->pc = 0x16e4a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x16e4ac: 0xa4460000  sh          $a2, 0x0($v0)
    ctx->pc = 0x16e4acu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 6));
    // 0x16e4b0: 0x84660000  lh          $a2, 0x0($v1)
    ctx->pc = 0x16e4b0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x16e4b4: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x16e4b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x16e4b8: 0xa4660000  sh          $a2, 0x0($v1)
    ctx->pc = 0x16e4b8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 6));
    // 0x16e4bc: 0x87a600c0  lh          $a2, 0xC0($sp)
    ctx->pc = 0x16e4bcu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x16e4c0: 0xa3a000b5  sb          $zero, 0xB5($sp)
    ctx->pc = 0x16e4c0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 181), (uint8_t)GPR_U32(ctx, 0));
    // 0x16e4c4: 0x4a10003  bgez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x16E4C4u;
    {
        const bool branch_taken_0x16e4c4 = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x16E4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E4C4u;
        // 0x16e4c8: 0xa7a600b6  sh          $a2, 0xB6($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 182), (uint16_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e4c4) {
            ctx->pc = 0x16E4D4u;
            goto label_16e4d4;
        }
    }
    ctx->pc = 0x16E4CCu;
    // 0x16e4cc: 0x24a40001  addiu       $a0, $a1, 0x1
    ctx->pc = 0x16e4ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x16e4d0: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x16e4d0u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
label_16e4d4:
    // 0x16e4d4: 0x84460000  lh          $a2, 0x0($v0)
    ctx->pc = 0x16e4d4u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16e4d8: 0x43c3c  dsll32      $a3, $a0, 16
    ctx->pc = 0x16e4d8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) << (32 + 16));
    // 0x16e4dc: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x16e4dcu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x16e4e0: 0x132823  negu        $a1, $s3
    ctx->pc = 0x16e4e0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 19)));
    // 0x16e4e4: 0x52043  sra         $a0, $a1, 1
    ctx->pc = 0x16e4e4u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 5), 1));
    // 0x16e4e8: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x16e4e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x16e4ec: 0x4a10003  bgez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x16E4ECu;
    {
        const bool branch_taken_0x16e4ec = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x16E4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E4ECu;
        // 0x16e4f0: 0xa4460000  sh          $a2, 0x0($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e4ec) {
            ctx->pc = 0x16E4FCu;
            goto label_16e4fc;
        }
    }
    ctx->pc = 0x16E4F4u;
    // 0x16e4f4: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x16e4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x16e4f8: 0x22043  sra         $a0, $v0, 1
    ctx->pc = 0x16e4f8u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 1));
label_16e4fc:
    // 0x16e4fc: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x16e4fcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x16e500: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x16e500u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x16e504: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x16e504u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x16e508: 0x3c070026  lui         $a3, 0x26
    ctx->pc = 0x16e508u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)38 << 16));
    // 0x16e50c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16e50cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e510: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x16e510u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x16e514: 0x24e7d938  addiu       $a3, $a3, -0x26C8
    ctx->pc = 0x16e514u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294957368));
    // 0x16e518: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x16e518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x16e51c: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x16e51cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x16e520: 0x8f8591dc  lw          $a1, -0x6E24($gp)
    ctx->pc = 0x16e520u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939100)));
    // 0x16e524: 0xc050d50  jal         func_143540
    ctx->pc = 0x16E524u;
    SET_GPR_U32(ctx, 31, 0x16E52Cu);
    ctx->pc = 0x16E528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E524u;
    // 0x16e528: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143540u, 0x16E524u, 0x16E52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E52Cu;
label_16e52c:
    // 0x16e52c: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x16e52cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x16e530: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x16e530u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x16e534: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x16e534u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x16e538: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x16e538u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x16e53c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x16e53cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x16e540: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x16e540u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x16e544: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x16e544u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x16e548: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x16e548u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16e54c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x16e54cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16e550: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x16e550u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16e554: 0x3e00008  jr          $ra
    ctx->pc = 0x16E554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16E558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E554u;
        // 0x16e558: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16E554u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16E55Cu;
    // 0x16e55c: 0x0  nop
    ctx->pc = 0x16e55cu;
    // NOP
    ctx->pc = 0x16e560u;
}
