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

// Function: sub_0016F320
// Address: 0x16f320 - 0x16f500
void sub_0016F320_0x16f320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016F320_0x16f320");
#endif

    switch (ctx->pc) {
        case 0x16f3e8u: goto label_16f3e8;
        case 0x16f3f8u: goto label_16f3f8;
        case 0x16f44cu: goto label_16f44c;
        case 0x16f4c8u: goto label_16f4c8;
        default: break;
    }

    ctx->pc = 0x16f320u;

    // 0x16f320: 0x6343c  dsll32      $a2, $a2, 16
    ctx->pc = 0x16f320u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 16));
    // 0x16f324: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x16f324u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x16f328: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x16f328u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x16f32c: 0x24636868  addiu       $v1, $v1, 0x6868
    ctx->pc = 0x16f32cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 26728));
    // 0x16f330: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x16f330u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x16f334: 0x8f8891d8  lw          $t0, -0x6E28($gp)
    ctx->pc = 0x16f334u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939096)));
    // 0x16f338: 0x90670000  lbu         $a3, 0x0($v1)
    ctx->pc = 0x16f338u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x16f33c: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x16f33cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
    // 0x16f340: 0x24c66858  addiu       $a2, $a2, 0x6858
    ctx->pc = 0x16f340u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 26712));
    // 0x16f344: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x16f344u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f348: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x16f348u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x16f34c: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x16f34cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x16f350: 0x2463685c  addiu       $v1, $v1, 0x685C
    ctx->pc = 0x16f350u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 26716));
    // 0x16f354: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x16f354u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x16f358: 0x90c70000  lbu         $a3, 0x0($a2)
    ctx->pc = 0x16f358u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x16f35c: 0x90660000  lbu         $a2, 0x0($v1)
    ctx->pc = 0x16f35cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x16f360: 0x71c3c  dsll32      $v1, $a3, 16
    ctx->pc = 0x16f360u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) << (32 + 16));
    // 0x16f364: 0x63c3c  dsll32      $a3, $a2, 16
    ctx->pc = 0x16f364u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) << (32 + 16));
    // 0x16f368: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x16f368u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x16f36c: 0x11000018  beqz        $t0, . + 4 + (0x18 << 2)
    ctx->pc = 0x16F36Cu;
    {
        const bool branch_taken_0x16f36c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x16F370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F36Cu;
        // 0x16f370: 0x73c3f  dsra32      $a3, $a3, 16 (Delay Slot)
        SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f36c) {
            ctx->pc = 0x16F3D0u;
            goto label_16f3d0;
        }
    }
    ctx->pc = 0x16F374u;
    // 0x16f374: 0x95060016  lhu         $a2, 0x16($t0)
    ctx->pc = 0x16f374u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 22)));
    // 0x16f378: 0x4c10003  bgez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x16F378u;
    {
        const bool branch_taken_0x16f378 = (GPR_S64(ctx, 6) >= 0);
        ctx->pc = 0x16F37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F378u;
        // 0x16f37c: 0x64043  sra         $t0, $a2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f378) {
            ctx->pc = 0x16F388u;
            goto label_16f388;
        }
    }
    ctx->pc = 0x16F380u;
    // 0x16f380: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x16f380u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x16f384: 0x64043  sra         $t0, $a2, 1
    ctx->pc = 0x16f384u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 6), 1));
label_16f388:
    // 0x16f388: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x16f388u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x16f38c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x16f38cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x16f390: 0x683018  mult        $a2, $v1, $t0
    ctx->pc = 0x16f390u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x16f394: 0x4c10003  bgez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x16F394u;
    {
        const bool branch_taken_0x16f394 = (GPR_S64(ctx, 6) >= 0);
        ctx->pc = 0x16F398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F394u;
        // 0x16f398: 0x61b03  sra         $v1, $a2, 12 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 6), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f394) {
            ctx->pc = 0x16F3A4u;
            goto label_16f3a4;
        }
    }
    ctx->pc = 0x16F39Cu;
    // 0x16f39c: 0x24c30fff  addiu       $v1, $a2, 0xFFF
    ctx->pc = 0x16f39cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4095));
    // 0x16f3a0: 0x31b03  sra         $v1, $v1, 12
    ctx->pc = 0x16f3a0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 12));
label_16f3a4:
    // 0x16f3a4: 0x7343c  dsll32      $a2, $a3, 16
    ctx->pc = 0x16f3a4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) << (32 + 16));
    // 0x16f3a8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x16f3a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x16f3ac: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x16f3acu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x16f3b0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x16f3b0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x16f3b4: 0xc83818  mult        $a3, $a2, $t0
    ctx->pc = 0x16f3b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x16f3b8: 0x4e10003  bgez        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x16F3B8u;
    {
        const bool branch_taken_0x16f3b8 = (GPR_S64(ctx, 7) >= 0);
        ctx->pc = 0x16F3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F3B8u;
        // 0x16f3bc: 0x73303  sra         $a2, $a3, 12 (Delay Slot)
        SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 7), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f3b8) {
            ctx->pc = 0x16F3C8u;
            goto label_16f3c8;
        }
    }
    ctx->pc = 0x16F3C0u;
    // 0x16f3c0: 0x24e60fff  addiu       $a2, $a3, 0xFFF
    ctx->pc = 0x16f3c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 4095));
    // 0x16f3c4: 0x63303  sra         $a2, $a2, 12
    ctx->pc = 0x16f3c4u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 12));
label_16f3c8:
    // 0x16f3c8: 0x63c3c  dsll32      $a3, $a2, 16
    ctx->pc = 0x16f3c8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) << (32 + 16));
    // 0x16f3cc: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x16f3ccu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
label_16f3d0:
    // 0x16f3d0: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x16f3d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x16f3d4: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x16f3d4u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x16f3d8: 0x14a00003  bnez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x16F3D8u;
    {
        const bool branch_taken_0x16f3d8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x16F3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F3D8u;
        // 0x16f3dc: 0x4343c  dsll32      $a2, $a0, 16 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f3d8) {
            ctx->pc = 0x16F3E8u;
            goto label_16f3e8;
        }
    }
    ctx->pc = 0x16F3E0u;
    // 0x16f3e0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x16F3E0u;
    {
        const bool branch_taken_0x16f3e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16F3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F3E0u;
        // 0x16f3e4: 0x6343f  dsra32      $a2, $a2, 16 (Delay Slot)
        SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f3e0) {
            ctx->pc = 0x16F410u;
            goto label_16f410;
        }
    }
    ctx->pc = 0x16F3E8u;
label_16f3e8:
    // 0x16f3e8: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x16f3e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x16f3ec: 0x4343c  dsll32      $a2, $a0, 16
    ctx->pc = 0x16f3ecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) << (32 + 16));
    // 0x16f3f0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x16F3F0u;
    {
        const bool branch_taken_0x16f3f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16F3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F3F0u;
        // 0x16f3f4: 0x6343f  dsra32      $a2, $a2, 16 (Delay Slot)
        SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f3f0) {
            ctx->pc = 0x16F410u;
            goto label_16f410;
        }
    }
    ctx->pc = 0x16F3F8u;
label_16f3f8:
    // 0x16f3f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16f3f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16f3fc: 0x24c4ffff  addiu       $a0, $a2, -0x1
    ctx->pc = 0x16f3fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x16f400: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x16f400u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x16f404: 0x4343c  dsll32      $a2, $a0, 16
    ctx->pc = 0x16f404u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) << (32 + 16));
    // 0x16f408: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x16f408u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x16f40c: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x16f40cu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
label_16f410:
    // 0x16f410: 0x6243c  dsll32      $a0, $a2, 16
    ctx->pc = 0x16f410u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) << (32 + 16));
    // 0x16f414: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x16f414u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x16f418: 0x1c80fff7  bgtz        $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x16F418u;
    {
        const bool branch_taken_0x16f418 = (GPR_S64(ctx, 4) > 0);
        if (branch_taken_0x16f418) {
            ctx->pc = 0x16F3F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16f3f8;
        }
    }
    ctx->pc = 0x16F420u;
    // 0x16f420: 0x18a00034  blez        $a1, . + 4 + (0x34 << 2)
    ctx->pc = 0x16F420u;
    {
        const bool branch_taken_0x16f420 = (GPR_S64(ctx, 5) <= 0);
        if (branch_taken_0x16f420) {
            ctx->pc = 0x16F4F4u;
            goto label_16f4f4;
        }
    }
    ctx->pc = 0x16F428u;
    // 0x16f428: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x16f428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x16f42c: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x16f42cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x16f430: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x16f430u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x16f434: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x16f434u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f438: 0x1020002e  beqz        $at, . + 4 + (0x2E << 2)
    ctx->pc = 0x16F438u;
    {
        const bool branch_taken_0x16f438 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x16F43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F438u;
        // 0x16f43c: 0x2143f  dsra32      $v0, $v0, 16 (Delay Slot)
        SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f438) {
            ctx->pc = 0x16F4F4u;
            goto label_16f4f4;
        }
    }
    ctx->pc = 0x16F440u;
    // 0x16f440: 0x28a10009  slti        $at, $a1, 0x9
    ctx->pc = 0x16f440u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x16f444: 0x14200026  bnez        $at, . + 4 + (0x26 << 2)
    ctx->pc = 0x16F444u;
    {
        const bool branch_taken_0x16f444 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x16F448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F444u;
        // 0x16f448: 0x24a7fff8  addiu       $a3, $a1, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f444) {
            ctx->pc = 0x16F4E0u;
            goto label_16f4e0;
        }
    }
    ctx->pc = 0x16F44Cu;
label_16f44c:
    // 0x16f44c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16f44cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16f450: 0x24c40008  addiu       $a0, $a2, 0x8
    ctx->pc = 0x16f450u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x16f454: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x16f454u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x16f458: 0x4343c  dsll32      $a2, $a0, 16
    ctx->pc = 0x16f458u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) << (32 + 16));
    // 0x16f45c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x16f45cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x16f460: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x16f460u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x16f464: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16f464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16f468: 0xc7202a  slt         $a0, $a2, $a3
    ctx->pc = 0x16f468u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x16f46c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x16f46cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x16f470: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x16f470u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x16f474: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16f474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16f478: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x16f478u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x16f47c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x16f47cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x16f480: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16f480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16f484: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x16f484u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x16f488: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x16f488u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x16f48c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16f48cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16f490: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x16f490u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x16f494: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x16f494u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x16f498: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16f498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16f49c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x16f49cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x16f4a0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x16f4a0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x16f4a4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16f4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16f4a8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x16f4a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x16f4ac: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x16f4acu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x16f4b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16f4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16f4b4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x16f4b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x16f4b8: 0x1480ffe4  bnez        $a0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x16F4B8u;
    {
        const bool branch_taken_0x16f4b8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x16F4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F4B8u;
        // 0x16f4bc: 0x2143f  dsra32      $v0, $v0, 16 (Delay Slot)
        SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f4b8) {
            ctx->pc = 0x16F44Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16f44c;
        }
    }
    ctx->pc = 0x16F4C0u;
    // 0x16f4c0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x16F4C0u;
    {
        const bool branch_taken_0x16f4c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16f4c0) {
            ctx->pc = 0x16F4E0u;
            goto label_16f4e0;
        }
    }
    ctx->pc = 0x16F4C8u;
label_16f4c8:
    // 0x16f4c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16f4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16f4cc: 0x24c40001  addiu       $a0, $a2, 0x1
    ctx->pc = 0x16f4ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x16f4d0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x16f4d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x16f4d4: 0x4343c  dsll32      $a2, $a0, 16
    ctx->pc = 0x16f4d4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) << (32 + 16));
    // 0x16f4d8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x16f4d8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x16f4dc: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x16f4dcu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
label_16f4e0:
    // 0x16f4e0: 0x6243c  dsll32      $a0, $a2, 16
    ctx->pc = 0x16f4e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) << (32 + 16));
    // 0x16f4e4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x16f4e4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x16f4e8: 0x85202a  slt         $a0, $a0, $a1
    ctx->pc = 0x16f4e8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x16f4ec: 0x1480fff6  bnez        $a0, . + 4 + (-0xA << 2)
    ctx->pc = 0x16F4ECu;
    {
        const bool branch_taken_0x16f4ec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x16f4ec) {
            ctx->pc = 0x16F4C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16f4c8;
        }
    }
    ctx->pc = 0x16F4F4u;
label_16f4f4:
    // 0x16f4f4: 0x0  nop
    ctx->pc = 0x16f4f4u;
    // NOP
    // 0x16f4f8: 0x3e00008  jr          $ra
    ctx->pc = 0x16F4F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16F4F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16F500u;
}
