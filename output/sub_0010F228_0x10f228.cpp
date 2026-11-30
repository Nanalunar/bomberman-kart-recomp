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

// Function: sub_0010F228
// Address: 0x10f228 - 0x10f8b8
void sub_0010F228_0x10f228(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010F228_0x10f228");
#endif

    switch (ctx->pc) {
        case 0x10f398u: goto label_10f398;
        case 0x10f3d8u: goto label_10f3d8;
        case 0x10f420u: goto label_10f420;
        case 0x10f610u: goto label_10f610;
        default: break;
    }

    ctx->pc = 0x10f228u;

    // 0x10f228: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x10f228u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f22c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x10f22cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x10f230: 0x8503f  dsra32      $t2, $t0, 0
    ctx->pc = 0x10f230u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 8) >> (32 + 0));
    // 0x10f234: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x10f234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x10f238: 0xa203c  dsll32      $a0, $t2, 0
    ctx->pc = 0x10f238u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 10) << (32 + 0));
    // 0x10f23c: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x10f23cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x10f240: 0x4810016  bgez        $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x10F240u;
    {
        const bool branch_taken_0x10f240 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x10F244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F240u;
        // 0x10f244: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f240) {
            ctx->pc = 0x10F29Cu;
            goto label_10f29c;
        }
    }
    ctx->pc = 0x10F248u;
    // 0x10f248: 0x8103c  dsll32      $v0, $t0, 0
    ctx->pc = 0x10f248u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) << (32 + 0));
    // 0x10f24c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x10f24cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x10f250: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x10f250u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x10f254: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x10f254u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x10f258: 0x21023  negu        $v0, $v0
    ctx->pc = 0x10f258u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x10f25c: 0xc33024  and         $a2, $a2, $v1
    ctx->pc = 0x10f25cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x10f260: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x10f260u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x10f264: 0x41823  negu        $v1, $a0
    ctx->pc = 0x10f264u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
    // 0x10f268: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x10f268u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x10f26c: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x10f26cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x10f270: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x10f270u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    // 0x10f274: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x10f274u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x10f278: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x10f278u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x10f27c: 0x6103c  dsll32      $v0, $a2, 0
    ctx->pc = 0x10f27cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) << (32 + 0));
    // 0x10f280: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x10f280u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x10f284: 0xc43024  and         $a2, $a2, $a0
    ctx->pc = 0x10f284u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 4));
    // 0x10f288: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x10f288u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x10f28c: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x10f28cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x10f290: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x10f290u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x10f294: 0xc34025  or          $t0, $a2, $v1
    ctx->pc = 0x10f294u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x10f298: 0x8503f  dsra32      $t2, $t0, 0
    ctx->pc = 0x10f298u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 8) >> (32 + 0));
label_10f29c:
    // 0x10f29c: 0x5203f  dsra32      $a0, $a1, 0
    ctx->pc = 0x10f29cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x10f2a0: 0x4810013  bgez        $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x10F2A0u;
    {
        const bool branch_taken_0x10f2a0 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x10F2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F2A0u;
        // 0x10f2a4: 0x42023  negu        $a0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f2a0) {
            ctx->pc = 0x10F2F0u;
            goto label_10f2f0;
        }
    }
    ctx->pc = 0x10F2A8u;
    // 0x10f2a8: 0x5103c  dsll32      $v0, $a1, 0
    ctx->pc = 0x10f2a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) << (32 + 0));
    // 0x10f2ac: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x10f2acu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x10f2b0: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x10f2b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x10f2b4: 0x5283e  dsrl32      $a1, $a1, 0
    ctx->pc = 0x10f2b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 0));
    // 0x10f2b8: 0x21023  negu        $v0, $v0
    ctx->pc = 0x10f2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x10f2bc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x10f2bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x10f2c0: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x10f2c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x10f2c4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x10f2c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x10f2c8: 0xe33824  and         $a3, $a3, $v1
    ctx->pc = 0x10f2c8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & GPR_U64(ctx, 3));
    // 0x10f2cc: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x10f2ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x10f2d0: 0xe23825  or          $a3, $a3, $v0
    ctx->pc = 0x10f2d0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 2));
    // 0x10f2d4: 0x7183c  dsll32      $v1, $a3, 0
    ctx->pc = 0x10f2d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) << (32 + 0));
    // 0x10f2d8: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x10f2d8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x10f2dc: 0xe53824  and         $a3, $a3, $a1
    ctx->pc = 0x10f2dcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & GPR_U64(ctx, 5));
    // 0x10f2e0: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x10f2e0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x10f2e4: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x10f2e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x10f2e8: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x10f2e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x10f2ec: 0xe42825  or          $a1, $a3, $a0
    ctx->pc = 0x10f2ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) | GPR_U64(ctx, 4));
label_10f2f0:
    // 0x10f2f0: 0x5483f  dsra32      $t1, $a1, 0
    ctx->pc = 0x10f2f0u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x10f2f4: 0x8683c  dsll32      $t5, $t0, 0
    ctx->pc = 0x10f2f4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 8) << (32 + 0));
    // 0x10f2f8: 0xd683f  dsra32      $t5, $t5, 0
    ctx->pc = 0x10f2f8u;
    SET_GPR_S64(ctx, 13, GPR_S64(ctx, 13) >> (32 + 0));
    // 0x10f2fc: 0xa503c  dsll32      $t2, $t2, 0
    ctx->pc = 0x10f2fcu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 0));
    // 0x10f300: 0xa503f  dsra32      $t2, $t2, 0
    ctx->pc = 0x10f300u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 0));
    // 0x10f304: 0x5383c  dsll32      $a3, $a1, 0
    ctx->pc = 0x10f304u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) << (32 + 0));
    // 0x10f308: 0x7383f  dsra32      $a3, $a3, 0
    ctx->pc = 0x10f308u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 0));
    // 0x10f30c: 0x152000b0  bnez        $t1, . + 4 + (0xB0 << 2)
    ctx->pc = 0x10F30Cu;
    {
        const bool branch_taken_0x10f30c = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x10F310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F30Cu;
        // 0x10f310: 0x3a0c82d  daddu       $t9, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f30c) {
            ctx->pc = 0x10F5D0u;
            goto label_10f5d0;
        }
    }
    ctx->pc = 0x10F314u;
    // 0x10f314: 0x147102b  sltu        $v0, $t2, $a3
    ctx->pc = 0x10f314u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x10f318: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x10F318u;
    {
        const bool branch_taken_0x10f318 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F318u;
        // 0x10f31c: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f318) {
            ctx->pc = 0x10F398u;
            goto label_10f398;
        }
    }
    ctx->pc = 0x10F320u;
    // 0x10f320: 0x47102b  sltu        $v0, $v0, $a3
    ctx->pc = 0x10f320u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x10f324: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10F324u;
    {
        const bool branch_taken_0x10f324 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10F328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F324u;
        // 0x10f328: 0x3c0200ff  lui         $v0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f324) {
            ctx->pc = 0x10F340u;
            goto label_10f340;
        }
    }
    ctx->pc = 0x10F32Cu;
    // 0x10f32c: 0x2ce20100  sltiu       $v0, $a3, 0x100
    ctx->pc = 0x10f32cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x10f330: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x10f330u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x10f334: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x10F334u;
    {
        const bool branch_taken_0x10f334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F334u;
        // 0x10f338: 0x2200b  movn        $a0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f334) {
            ctx->pc = 0x10F354u;
            goto label_10f354;
        }
    }
    ctx->pc = 0x10F33Cu;
    // 0x10f33c: 0x0  nop
    ctx->pc = 0x10f33cu;
    // NOP
label_10f340:
    // 0x10f340: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x10f340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x10f344: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x10f344u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x10f348: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x10f348u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x10f34c: 0x47102b  sltu        $v0, $v0, $a3
    ctx->pc = 0x10f34cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x10f350: 0x62200b  movn        $a0, $v1, $v0
    ctx->pc = 0x10f350u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
label_10f354:
    // 0x10f354: 0x871806  srlv        $v1, $a3, $a0
    ctx->pc = 0x10f354u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 7), GPR_U32(ctx, 4) & 0x1F));
    // 0x10f358: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x10f358u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x10f35c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x10f35cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x10f360: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10f360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10f364: 0x90421a08  lbu         $v0, 0x1A08($v0)
    ctx->pc = 0x10f364u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6664)));
    // 0x10f368: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x10f368u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x10f36c: 0xa26023  subu        $t4, $a1, $v0
    ctx->pc = 0x10f36cu;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x10f370: 0x11800006  beqz        $t4, . + 4 + (0x6 << 2)
    ctx->pc = 0x10F370u;
    {
        const bool branch_taken_0x10f370 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F370u;
        // 0x10f374: 0xac1023  subu        $v0, $a1, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f370) {
            ctx->pc = 0x10F38Cu;
            goto label_10f38c;
        }
    }
    ctx->pc = 0x10F378u;
    // 0x10f378: 0x18a1804  sllv        $v1, $t2, $t4
    ctx->pc = 0x10f378u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 10), GPR_U32(ctx, 12) & 0x1F));
    // 0x10f37c: 0x4d1006  srlv        $v0, $t5, $v0
    ctx->pc = 0x10f37cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 13), GPR_U32(ctx, 2) & 0x1F));
    // 0x10f380: 0x18d6804  sllv        $t5, $t5, $t4
    ctx->pc = 0x10f380u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), GPR_U32(ctx, 12) & 0x1F));
    // 0x10f384: 0x625025  or          $t2, $v1, $v0
    ctx->pc = 0x10f384u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x10f388: 0x1873804  sllv        $a3, $a3, $t4
    ctx->pc = 0x10f388u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), GPR_U32(ctx, 12) & 0x1F));
label_10f38c:
    // 0x10f38c: 0x73402  srl         $a2, $a3, 16
    ctx->pc = 0x10f38cu;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 7), 16));
    // 0x10f390: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x10F390u;
    {
        const bool branch_taken_0x10f390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F390u;
        // 0x10f394: 0x30e9ffff  andi        $t1, $a3, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f390) {
            ctx->pc = 0x10F4F8u;
            goto label_10f4f8;
        }
    }
    ctx->pc = 0x10F398u;
label_10f398:
    // 0x10f398: 0x14e00009  bnez        $a3, . + 4 + (0x9 << 2)
    ctx->pc = 0x10F398u;
    {
        const bool branch_taken_0x10f398 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x10F39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F398u;
        // 0x10f39c: 0x47102b  sltu        $v0, $v0, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f398) {
            ctx->pc = 0x10F3C0u;
            goto label_10f3c0;
        }
    }
    ctx->pc = 0x10F3A0u;
    // 0x10f3a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x10f3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10f3a4: 0x50e00001  beql        $a3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x10F3A4u;
    {
        const bool branch_taken_0x10f3a4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x10f3a4) {
            ctx->pc = 0x10F3A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10F3A4u;
            // 0x10f3a8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x10F3ACu;
            goto label_10f3ac;
        }
    }
    ctx->pc = 0x10F3ACu;
label_10f3ac:
    // 0x10f3ac: 0x49001b  divu        $zero, $v0, $t1
    ctx->pc = 0x10f3acu;
    { uint32_t divisor = GPR_U32(ctx, 9); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x10f3b0: 0x1012  mflo        $v0
    ctx->pc = 0x10f3b0u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x10f3b4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x10f3b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f3b8: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x10f3b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x10f3bc: 0x47102b  sltu        $v0, $v0, $a3
    ctx->pc = 0x10f3bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
label_10f3c0:
    // 0x10f3c0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10F3C0u;
    {
        const bool branch_taken_0x10f3c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10F3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F3C0u;
        // 0x10f3c4: 0x3c0200ff  lui         $v0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f3c0) {
            ctx->pc = 0x10F3D8u;
            goto label_10f3d8;
        }
    }
    ctx->pc = 0x10F3C8u;
    // 0x10f3c8: 0x2ce20100  sltiu       $v0, $a3, 0x100
    ctx->pc = 0x10f3c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x10f3cc: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x10f3ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x10f3d0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x10F3D0u;
    {
        const bool branch_taken_0x10f3d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F3D0u;
        // 0x10f3d4: 0x2200b  movn        $a0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f3d0) {
            ctx->pc = 0x10F3ECu;
            goto label_10f3ec;
        }
    }
    ctx->pc = 0x10F3D8u;
label_10f3d8:
    // 0x10f3d8: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x10f3d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x10f3dc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x10f3dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x10f3e0: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x10f3e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x10f3e4: 0x47102b  sltu        $v0, $v0, $a3
    ctx->pc = 0x10f3e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x10f3e8: 0x62200b  movn        $a0, $v1, $v0
    ctx->pc = 0x10f3e8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
label_10f3ec:
    // 0x10f3ec: 0x871806  srlv        $v1, $a3, $a0
    ctx->pc = 0x10f3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 7), GPR_U32(ctx, 4) & 0x1F));
    // 0x10f3f0: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x10f3f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x10f3f4: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x10f3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x10f3f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10f3f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10f3fc: 0x90421a08  lbu         $v0, 0x1A08($v0)
    ctx->pc = 0x10f3fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6664)));
    // 0x10f400: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x10f400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x10f404: 0xa26023  subu        $t4, $a1, $v0
    ctx->pc = 0x10f404u;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x10f408: 0x15800005  bnez        $t4, . + 4 + (0x5 << 2)
    ctx->pc = 0x10F408u;
    {
        const bool branch_taken_0x10f408 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x10F40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F408u;
        // 0x10f40c: 0xac7823  subu        $t7, $a1, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f408) {
            ctx->pc = 0x10F420u;
            goto label_10f420;
        }
    }
    ctx->pc = 0x10F410u;
    // 0x10f410: 0x1475023  subu        $t2, $t2, $a3
    ctx->pc = 0x10f410u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 7)));
    // 0x10f414: 0x72c02  srl         $a1, $a3, 16
    ctx->pc = 0x10f414u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 7), 16));
    // 0x10f418: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x10F418u;
    {
        const bool branch_taken_0x10f418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F418u;
        // 0x10f41c: 0x30eeffff  andi        $t6, $a3, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f418) {
            ctx->pc = 0x10F4F0u;
            goto label_10f4f0;
        }
    }
    ctx->pc = 0x10F420u;
label_10f420:
    // 0x10f420: 0x18a1804  sllv        $v1, $t2, $t4
    ctx->pc = 0x10f420u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 10), GPR_U32(ctx, 12) & 0x1F));
    // 0x10f424: 0x1ed1006  srlv        $v0, $t5, $t7
    ctx->pc = 0x10f424u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 13), GPR_U32(ctx, 15) & 0x1F));
    // 0x10f428: 0x18d6804  sllv        $t5, $t5, $t4
    ctx->pc = 0x10f428u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), GPR_U32(ctx, 12) & 0x1F));
    // 0x10f42c: 0x1ea2006  srlv        $a0, $t2, $t7
    ctx->pc = 0x10f42cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 10), GPR_U32(ctx, 15) & 0x1F));
    // 0x10f430: 0x625025  or          $t2, $v1, $v0
    ctx->pc = 0x10f430u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x10f434: 0x1873804  sllv        $a3, $a3, $t4
    ctx->pc = 0x10f434u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), GPR_U32(ctx, 12) & 0x1F));
    // 0x10f438: 0x72c02  srl         $a1, $a3, 16
    ctx->pc = 0x10f438u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 7), 16));
    // 0x10f43c: 0x85001b  divu        $zero, $a0, $a1
    ctx->pc = 0x10f43cu;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x10f440: 0xa2402  srl         $a0, $t2, 16
    ctx->pc = 0x10f440u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 10), 16));
    // 0x10f444: 0x30eeffff  andi        $t6, $a3, 0xFFFF
    ctx->pc = 0x10f444u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x10f448: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x10f448u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f44c: 0x51200001  beql        $t1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x10F44Cu;
    {
        const bool branch_taken_0x10f44c = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x10f44c) {
            ctx->pc = 0x10F450u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10F44Cu;
            // 0x10f450: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x10F454u;
            goto label_10f454;
        }
    }
    ctx->pc = 0x10F454u;
label_10f454:
    // 0x10f454: 0x1012  mflo        $v0
    ctx->pc = 0x10f454u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x10f458: 0x1810  mfhi        $v1
    ctx->pc = 0x10f458u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x10f45c: 0x4e4018  mult        $t0, $v0, $t6
    ctx->pc = 0x10f45cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x10f460: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x10f460u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x10f464: 0x643025  or          $a2, $v1, $a0
    ctx->pc = 0x10f464u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x10f468: 0xc8102b  sltu        $v0, $a2, $t0
    ctx->pc = 0x10f468u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x10f46c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x10F46Cu;
    {
        const bool branch_taken_0x10f46c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F46Cu;
        // 0x10f470: 0x1c0782d  daddu       $t7, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f46c) {
            ctx->pc = 0x10F498u;
            goto label_10f498;
        }
    }
    ctx->pc = 0x10F474u;
    // 0x10f474: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x10f474u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x10f478: 0xc7102b  sltu        $v0, $a2, $a3
    ctx->pc = 0x10f478u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x10f47c: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x10F47Cu;
    {
        const bool branch_taken_0x10f47c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10f47c) {
            ctx->pc = 0x10F480u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10F47Cu;
            // 0x10f480: 0xc83023  subu        $a2, $a2, $t0 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10F49Cu;
            goto label_10f49c;
        }
    }
    ctx->pc = 0x10F484u;
    // 0x10f484: 0xc8102b  sltu        $v0, $a2, $t0
    ctx->pc = 0x10f484u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x10f488: 0xc71821  addu        $v1, $a2, $a3
    ctx->pc = 0x10f488u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x10f48c: 0x38420000  xori        $v0, $v0, 0x0
    ctx->pc = 0x10f48cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)0);
    // 0x10f490: 0x62300b  movn        $a2, $v1, $v0
    ctx->pc = 0x10f490u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
    // 0x10f494: 0x0  nop
    ctx->pc = 0x10f494u;
    // NOP
label_10f498:
    // 0x10f498: 0xc83023  subu        $a2, $a2, $t0
    ctx->pc = 0x10f498u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
label_10f49c:
    // 0x10f49c: 0x3144ffff  andi        $a0, $t2, 0xFFFF
    ctx->pc = 0x10f49cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)65535);
    // 0x10f4a0: 0xc9001b  divu        $zero, $a2, $t1
    ctx->pc = 0x10f4a0u;
    { uint32_t divisor = GPR_U32(ctx, 9); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x10f4a4: 0x51200001  beql        $t1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x10F4A4u;
    {
        const bool branch_taken_0x10f4a4 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x10f4a4) {
            ctx->pc = 0x10F4A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10F4A4u;
            // 0x10f4a8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x10F4ACu;
            goto label_10f4ac;
        }
    }
    ctx->pc = 0x10F4ACu;
label_10f4ac:
    // 0x10f4ac: 0x1012  mflo        $v0
    ctx->pc = 0x10f4acu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x10f4b0: 0x1810  mfhi        $v1
    ctx->pc = 0x10f4b0u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x10f4b4: 0x4f4018  mult        $t0, $v0, $t7
    ctx->pc = 0x10f4b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x10f4b8: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x10f4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x10f4bc: 0x642025  or          $a0, $v1, $a0
    ctx->pc = 0x10f4bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x10f4c0: 0x88102b  sltu        $v0, $a0, $t0
    ctx->pc = 0x10f4c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x10f4c4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x10F4C4u;
    {
        const bool branch_taken_0x10f4c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F4C4u;
        // 0x10f4c8: 0x885023  subu        $t2, $a0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f4c4) {
            ctx->pc = 0x10F4F0u;
            goto label_10f4f0;
        }
    }
    ctx->pc = 0x10F4CCu;
    // 0x10f4cc: 0x872021  addu        $a0, $a0, $a3
    ctx->pc = 0x10f4ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x10f4d0: 0x87102b  sltu        $v0, $a0, $a3
    ctx->pc = 0x10f4d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x10f4d4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10F4D4u;
    {
        const bool branch_taken_0x10f4d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10F4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F4D4u;
        // 0x10f4d8: 0x885023  subu        $t2, $a0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f4d4) {
            ctx->pc = 0x10F4F0u;
            goto label_10f4f0;
        }
    }
    ctx->pc = 0x10F4DCu;
    // 0x10f4dc: 0x88102b  sltu        $v0, $a0, $t0
    ctx->pc = 0x10f4dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x10f4e0: 0x871821  addu        $v1, $a0, $a3
    ctx->pc = 0x10f4e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x10f4e4: 0x38420000  xori        $v0, $v0, 0x0
    ctx->pc = 0x10f4e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)0);
    // 0x10f4e8: 0x62200b  movn        $a0, $v1, $v0
    ctx->pc = 0x10f4e8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x10f4ec: 0x885023  subu        $t2, $a0, $t0
    ctx->pc = 0x10f4ecu;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
label_10f4f0:
    // 0x10f4f0: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x10f4f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f4f4: 0x1c0482d  daddu       $t1, $t6, $zero
    ctx->pc = 0x10f4f4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_10f4f8:
    // 0x10f4f8: 0x146001b  divu        $zero, $t2, $a2
    ctx->pc = 0x10f4f8u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 10) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 10) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,10); } }
    // 0x10f4fc: 0xd2402  srl         $a0, $t5, 16
    ctx->pc = 0x10f4fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 13), 16));
    // 0x10f500: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x10F500u;
    {
        const bool branch_taken_0x10f500 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x10f500) {
            ctx->pc = 0x10F504u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10F500u;
            // 0x10f504: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x10F508u;
            goto label_10f508;
        }
    }
    ctx->pc = 0x10F508u;
label_10f508:
    // 0x10f508: 0x1012  mflo        $v0
    ctx->pc = 0x10f508u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x10f50c: 0x1810  mfhi        $v1
    ctx->pc = 0x10f50cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x10f510: 0x494018  mult        $t0, $v0, $t1
    ctx->pc = 0x10f510u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x10f514: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x10f514u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x10f518: 0x642825  or          $a1, $v1, $a0
    ctx->pc = 0x10f518u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x10f51c: 0xa8102b  sltu        $v0, $a1, $t0
    ctx->pc = 0x10f51cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x10f520: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x10F520u;
    {
        const bool branch_taken_0x10f520 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10f520) {
            ctx->pc = 0x10F524u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10F520u;
            // 0x10f524: 0xa82823  subu        $a1, $a1, $t0 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10F54Cu;
            goto label_10f54c;
        }
    }
    ctx->pc = 0x10F528u;
    // 0x10f528: 0xa72821  addu        $a1, $a1, $a3
    ctx->pc = 0x10f528u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x10f52c: 0xa7102b  sltu        $v0, $a1, $a3
    ctx->pc = 0x10f52cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x10f530: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x10F530u;
    {
        const bool branch_taken_0x10f530 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10f530) {
            ctx->pc = 0x10F534u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10F530u;
            // 0x10f534: 0xa82823  subu        $a1, $a1, $t0 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10F54Cu;
            goto label_10f54c;
        }
    }
    ctx->pc = 0x10F538u;
    // 0x10f538: 0xa8102b  sltu        $v0, $a1, $t0
    ctx->pc = 0x10f538u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x10f53c: 0xa71821  addu        $v1, $a1, $a3
    ctx->pc = 0x10f53cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x10f540: 0x38420000  xori        $v0, $v0, 0x0
    ctx->pc = 0x10f540u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)0);
    // 0x10f544: 0x62280b  movn        $a1, $v1, $v0
    ctx->pc = 0x10f544u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x10f548: 0xa82823  subu        $a1, $a1, $t0
    ctx->pc = 0x10f548u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
label_10f54c:
    // 0x10f54c: 0x31a4ffff  andi        $a0, $t5, 0xFFFF
    ctx->pc = 0x10f54cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)65535);
    // 0x10f550: 0xa6001b  divu        $zero, $a1, $a2
    ctx->pc = 0x10f550u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
    // 0x10f554: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x10F554u;
    {
        const bool branch_taken_0x10f554 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x10f554) {
            ctx->pc = 0x10F558u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10F554u;
            // 0x10f558: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x10F55Cu;
            goto label_10f55c;
        }
    }
    ctx->pc = 0x10F55Cu;
label_10f55c:
    // 0x10f55c: 0x1012  mflo        $v0
    ctx->pc = 0x10f55cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x10f560: 0x1810  mfhi        $v1
    ctx->pc = 0x10f560u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x10f564: 0x494018  mult        $t0, $v0, $t1
    ctx->pc = 0x10f564u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x10f568: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x10f568u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x10f56c: 0x642025  or          $a0, $v1, $a0
    ctx->pc = 0x10f56cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x10f570: 0x88102b  sltu        $v0, $a0, $t0
    ctx->pc = 0x10f570u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x10f574: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x10F574u;
    {
        const bool branch_taken_0x10f574 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10f574) {
            ctx->pc = 0x10F598u;
            goto label_10f598;
        }
    }
    ctx->pc = 0x10F57Cu;
    // 0x10f57c: 0x872021  addu        $a0, $a0, $a3
    ctx->pc = 0x10f57cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x10f580: 0x87102b  sltu        $v0, $a0, $a3
    ctx->pc = 0x10f580u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x10f584: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x10F584u;
    {
        const bool branch_taken_0x10f584 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10F588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F584u;
        // 0x10f588: 0x88102b  sltu        $v0, $a0, $t0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f584) {
            ctx->pc = 0x10F598u;
            goto label_10f598;
        }
    }
    ctx->pc = 0x10F58Cu;
    // 0x10f58c: 0x871821  addu        $v1, $a0, $a3
    ctx->pc = 0x10f58cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x10f590: 0x38420000  xori        $v0, $v0, 0x0
    ctx->pc = 0x10f590u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)0);
    // 0x10f594: 0x62200b  movn        $a0, $v1, $v0
    ctx->pc = 0x10f594u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
label_10f598:
    // 0x10f598: 0x132000ac  beqz        $t9, . + 4 + (0xAC << 2)
    ctx->pc = 0x10F598u;
    {
        const bool branch_taken_0x10f598 = (GPR_U64(ctx, 25) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F598u;
        // 0x10f59c: 0x886823  subu        $t5, $a0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f598) {
            ctx->pc = 0x10F84Cu;
            goto label_10f84c;
        }
    }
    ctx->pc = 0x10F5A0u;
    // 0x10f5a0: 0x18d1006  srlv        $v0, $t5, $t4
    ctx->pc = 0x10f5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 13), GPR_U32(ctx, 12) & 0x1F));
    // 0x10f5a4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x10f5a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x10f5a8: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x10f5a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x10f5ac: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x10f5acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x10f5b0: 0x1635824  and         $t3, $t3, $v1
    ctx->pc = 0x10f5b0u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x10f5b4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x10f5b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x10f5b8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x10f5b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x10f5bc: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x10f5bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x10f5c0: 0x1625825  or          $t3, $t3, $v0
    ctx->pc = 0x10f5c0u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 2));
    // 0x10f5c4: 0x100000a0  b           . + 4 + (0xA0 << 2)
    ctx->pc = 0x10F5C4u;
    {
        const bool branch_taken_0x10f5c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F5C4u;
        // 0x10f5c8: 0x1635824  and         $t3, $t3, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f5c4) {
            ctx->pc = 0x10F848u;
            goto label_10f848;
        }
    }
    ctx->pc = 0x10F5CCu;
    // 0x10f5cc: 0x0  nop
    ctx->pc = 0x10f5ccu;
    // NOP
label_10f5d0:
    // 0x10f5d0: 0x149102b  sltu        $v0, $t2, $t1
    ctx->pc = 0x10f5d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x10f5d4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x10F5D4u;
    {
        const bool branch_taken_0x10f5d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F5D4u;
        // 0x10f5d8: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f5d4) {
            ctx->pc = 0x10F610u;
            goto label_10f610;
        }
    }
    ctx->pc = 0x10F5DCu;
    // 0x10f5dc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x10f5dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x10f5e0: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x10f5e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x10f5e4: 0xd103c  dsll32      $v0, $t5, 0
    ctx->pc = 0x10f5e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 13) << (32 + 0));
    // 0x10f5e8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x10f5e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x10f5ec: 0x1635824  and         $t3, $t3, $v1
    ctx->pc = 0x10f5ecu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x10f5f0: 0x1625825  or          $t3, $t3, $v0
    ctx->pc = 0x10f5f0u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 2));
    // 0x10f5f4: 0xa103c  dsll32      $v0, $t2, 0
    ctx->pc = 0x10f5f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 10) << (32 + 0));
    // 0x10f5f8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x10f5f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x10f5fc: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x10f5fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x10f600: 0x1635824  and         $t3, $t3, $v1
    ctx->pc = 0x10f600u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x10f604: 0x1625825  or          $t3, $t3, $v0
    ctx->pc = 0x10f604u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 2));
    // 0x10f608: 0x10000090  b           . + 4 + (0x90 << 2)
    ctx->pc = 0x10F608u;
    {
        const bool branch_taken_0x10f608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F608u;
        // 0x10f60c: 0xffab0000  sd          $t3, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f608) {
            ctx->pc = 0x10F84Cu;
            goto label_10f84c;
        }
    }
    ctx->pc = 0x10F610u;
label_10f610:
    // 0x10f610: 0x49102b  sltu        $v0, $v0, $t1
    ctx->pc = 0x10f610u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x10f614: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10F614u;
    {
        const bool branch_taken_0x10f614 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10F618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F614u;
        // 0x10f618: 0x3c0200ff  lui         $v0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f614) {
            ctx->pc = 0x10F630u;
            goto label_10f630;
        }
    }
    ctx->pc = 0x10F61Cu;
    // 0x10f61c: 0x2d220100  sltiu       $v0, $t1, 0x100
    ctx->pc = 0x10f61cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x10f620: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x10f620u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x10f624: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x10F624u;
    {
        const bool branch_taken_0x10f624 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F624u;
        // 0x10f628: 0x2200b  movn        $a0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f624) {
            ctx->pc = 0x10F644u;
            goto label_10f644;
        }
    }
    ctx->pc = 0x10F62Cu;
    // 0x10f62c: 0x0  nop
    ctx->pc = 0x10f62cu;
    // NOP
label_10f630:
    // 0x10f630: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x10f630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x10f634: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x10f634u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x10f638: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x10f638u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x10f63c: 0x49102b  sltu        $v0, $v0, $t1
    ctx->pc = 0x10f63cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x10f640: 0x62200b  movn        $a0, $v1, $v0
    ctx->pc = 0x10f640u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
label_10f644:
    // 0x10f644: 0x891806  srlv        $v1, $t1, $a0
    ctx->pc = 0x10f644u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 9), GPR_U32(ctx, 4) & 0x1F));
    // 0x10f648: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x10f648u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x10f64c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x10f64cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x10f650: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x10f650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10f654: 0x90421a08  lbu         $v0, 0x1A08($v0)
    ctx->pc = 0x10f654u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6664)));
    // 0x10f658: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x10f658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x10f65c: 0xa26023  subu        $t4, $a1, $v0
    ctx->pc = 0x10f65cu;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x10f660: 0x15800019  bnez        $t4, . + 4 + (0x19 << 2)
    ctx->pc = 0x10F660u;
    {
        const bool branch_taken_0x10f660 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x10F664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F660u;
        // 0x10f664: 0xac7823  subu        $t7, $a1, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f660) {
            ctx->pc = 0x10F6C8u;
            goto label_10f6c8;
        }
    }
    ctx->pc = 0x10F668u;
    // 0x10f668: 0x12a102b  sltu        $v0, $t1, $t2
    ctx->pc = 0x10f668u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x10f66c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x10F66Cu;
    {
        const bool branch_taken_0x10f66c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10F670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F66Cu;
        // 0x10f670: 0x1a71023  subu        $v0, $t5, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f66c) {
            ctx->pc = 0x10F680u;
            goto label_10f680;
        }
    }
    ctx->pc = 0x10F674u;
    // 0x10f674: 0x1a7102b  sltu        $v0, $t5, $a3
    ctx->pc = 0x10f674u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x10f678: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10F678u;
    {
        const bool branch_taken_0x10f678 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10F67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F678u;
        // 0x10f67c: 0x1a71023  subu        $v0, $t5, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f678) {
            ctx->pc = 0x10F690u;
            goto label_10f690;
        }
    }
    ctx->pc = 0x10F680u;
label_10f680:
    // 0x10f680: 0x1492023  subu        $a0, $t2, $t1
    ctx->pc = 0x10f680u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
    // 0x10f684: 0x1a2182b  sltu        $v1, $t5, $v0
    ctx->pc = 0x10f684u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x10f688: 0x40682d  daddu       $t5, $v0, $zero
    ctx->pc = 0x10f688u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f68c: 0x835023  subu        $t2, $a0, $v1
    ctx->pc = 0x10f68cu;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_10f690:
    // 0x10f690: 0x1320006e  beqz        $t9, . + 4 + (0x6E << 2)
    ctx->pc = 0x10F690u;
    {
        const bool branch_taken_0x10f690 = (GPR_U64(ctx, 25) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F690u;
        // 0x10f694: 0xd103c  dsll32      $v0, $t5, 0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 13) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f690) {
            ctx->pc = 0x10F84Cu;
            goto label_10f84c;
        }
    }
    ctx->pc = 0x10F698u;
    // 0x10f698: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x10f698u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x10f69c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x10f69cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x10f6a0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x10f6a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x10f6a4: 0x1635824  and         $t3, $t3, $v1
    ctx->pc = 0x10f6a4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x10f6a8: 0x1625825  or          $t3, $t3, $v0
    ctx->pc = 0x10f6a8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 2));
    // 0x10f6ac: 0xa103c  dsll32      $v0, $t2, 0
    ctx->pc = 0x10f6acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 10) << (32 + 0));
    // 0x10f6b0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x10f6b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x10f6b4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x10f6b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x10f6b8: 0x1635824  and         $t3, $t3, $v1
    ctx->pc = 0x10f6b8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x10f6bc: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x10F6BCu;
    {
        const bool branch_taken_0x10f6bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F6BCu;
        // 0x10f6c0: 0x1625825  or          $t3, $t3, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f6bc) {
            ctx->pc = 0x10F848u;
            goto label_10f848;
        }
    }
    ctx->pc = 0x10F6C4u;
    // 0x10f6c4: 0x0  nop
    ctx->pc = 0x10f6c4u;
    // NOP
label_10f6c8:
    // 0x10f6c8: 0x18a2804  sllv        $a1, $t2, $t4
    ctx->pc = 0x10f6c8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 10), GPR_U32(ctx, 12) & 0x1F));
    // 0x10f6cc: 0x1892004  sllv        $a0, $t1, $t4
    ctx->pc = 0x10f6ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 9), GPR_U32(ctx, 12) & 0x1F));
    // 0x10f6d0: 0x1e71006  srlv        $v0, $a3, $t7
    ctx->pc = 0x10f6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 7), GPR_U32(ctx, 15) & 0x1F));
    // 0x10f6d4: 0x1ed1806  srlv        $v1, $t5, $t7
    ctx->pc = 0x10f6d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 13), GPR_U32(ctx, 15) & 0x1F));
    // 0x10f6d8: 0x18d6804  sllv        $t5, $t5, $t4
    ctx->pc = 0x10f6d8u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), GPR_U32(ctx, 12) & 0x1F));
    // 0x10f6dc: 0x824825  or          $t1, $a0, $v0
    ctx->pc = 0x10f6dcu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x10f6e0: 0x1ea2006  srlv        $a0, $t2, $t7
    ctx->pc = 0x10f6e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 10), GPR_U32(ctx, 15) & 0x1F));
    // 0x10f6e4: 0x1873804  sllv        $a3, $a3, $t4
    ctx->pc = 0x10f6e4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), GPR_U32(ctx, 12) & 0x1F));
    // 0x10f6e8: 0xa35025  or          $t2, $a1, $v1
    ctx->pc = 0x10f6e8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x10f6ec: 0x93402  srl         $a2, $t1, 16
    ctx->pc = 0x10f6ecu;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 9), 16));
    // 0x10f6f0: 0x86001b  divu        $zero, $a0, $a2
    ctx->pc = 0x10f6f0u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x10f6f4: 0xa2402  srl         $a0, $t2, 16
    ctx->pc = 0x10f6f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 10), 16));
    // 0x10f6f8: 0x3125ffff  andi        $a1, $t1, 0xFFFF
    ctx->pc = 0x10f6f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x10f6fc: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x10F6FCu;
    {
        const bool branch_taken_0x10f6fc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x10f6fc) {
            ctx->pc = 0x10F700u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10F6FCu;
            // 0x10f700: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x10F704u;
            goto label_10f704;
        }
    }
    ctx->pc = 0x10F704u;
label_10f704:
    // 0x10f704: 0x1012  mflo        $v0
    ctx->pc = 0x10f704u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x10f708: 0x1810  mfhi        $v1
    ctx->pc = 0x10f708u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x10f70c: 0x40702d  daddu       $t6, $v0, $zero
    ctx->pc = 0x10f70cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f710: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x10f710u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x10f714: 0x1c54018  mult        $t0, $t6, $a1
    ctx->pc = 0x10f714u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x10f718: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x10f718u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x10f71c: 0x68102b  sltu        $v0, $v1, $t0
    ctx->pc = 0x10f71cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x10f720: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x10F720u;
    {
        const bool branch_taken_0x10f720 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10f720) {
            ctx->pc = 0x10F724u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10F720u;
            // 0x10f724: 0x681823  subu        $v1, $v1, $t0 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10F754u;
            goto label_10f754;
        }
    }
    ctx->pc = 0x10F728u;
    // 0x10f728: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x10f728u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x10f72c: 0x69102b  sltu        $v0, $v1, $t1
    ctx->pc = 0x10f72cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x10f730: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x10F730u;
    {
        const bool branch_taken_0x10f730 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10F734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F730u;
        // 0x10f734: 0x25ceffff  addiu       $t6, $t6, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f730) {
            ctx->pc = 0x10F750u;
            goto label_10f750;
        }
    }
    ctx->pc = 0x10F738u;
    // 0x10f738: 0x68102b  sltu        $v0, $v1, $t0
    ctx->pc = 0x10f738u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x10f73c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x10F73Cu;
    {
        const bool branch_taken_0x10f73c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10f73c) {
            ctx->pc = 0x10F740u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10F73Cu;
            // 0x10f740: 0x681823  subu        $v1, $v1, $t0 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10F754u;
            goto label_10f754;
        }
    }
    ctx->pc = 0x10F744u;
    // 0x10f744: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x10f744u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x10f748: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x10f748u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x10f74c: 0x0  nop
    ctx->pc = 0x10f74cu;
    // NOP
label_10f750:
    // 0x10f750: 0x681823  subu        $v1, $v1, $t0
    ctx->pc = 0x10f750u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
label_10f754:
    // 0x10f754: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x10F754u;
    {
        const bool branch_taken_0x10f754 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x10f754) {
            ctx->pc = 0x10F758u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10F754u;
            // 0x10f758: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x10F75Cu;
            goto label_10f75c;
        }
    }
    ctx->pc = 0x10F75Cu;
label_10f75c:
    // 0x10f75c: 0x66001b  divu        $zero, $v1, $a2
    ctx->pc = 0x10f75cu;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x10f760: 0x3144ffff  andi        $a0, $t2, 0xFFFF
    ctx->pc = 0x10f760u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)65535);
    // 0x10f764: 0x1012  mflo        $v0
    ctx->pc = 0x10f764u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x10f768: 0x1810  mfhi        $v1
    ctx->pc = 0x10f768u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x10f76c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x10f76cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f770: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x10f770u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x10f774: 0xc54018  mult        $t0, $a2, $a1
    ctx->pc = 0x10f774u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x10f778: 0x642825  or          $a1, $v1, $a0
    ctx->pc = 0x10f778u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x10f77c: 0xa8102b  sltu        $v0, $a1, $t0
    ctx->pc = 0x10f77cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x10f780: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x10F780u;
    {
        const bool branch_taken_0x10f780 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10f780) {
            ctx->pc = 0x10F784u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10F780u;
            // 0x10f784: 0xa82823  subu        $a1, $a1, $t0 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10F7B0u;
            goto label_10f7b0;
        }
    }
    ctx->pc = 0x10F788u;
    // 0x10f788: 0xa92821  addu        $a1, $a1, $t1
    ctx->pc = 0x10f788u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x10f78c: 0xa9102b  sltu        $v0, $a1, $t1
    ctx->pc = 0x10f78cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x10f790: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10F790u;
    {
        const bool branch_taken_0x10f790 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10F794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F790u;
        // 0x10f794: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f790) {
            ctx->pc = 0x10F7ACu;
            goto label_10f7ac;
        }
    }
    ctx->pc = 0x10F798u;
    // 0x10f798: 0xa8102b  sltu        $v0, $a1, $t0
    ctx->pc = 0x10f798u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x10f79c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x10F79Cu;
    {
        const bool branch_taken_0x10f79c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10f79c) {
            ctx->pc = 0x10F7A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10F79Cu;
            // 0x10f7a0: 0xa82823  subu        $a1, $a1, $t0 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10F7B0u;
            goto label_10f7b0;
        }
    }
    ctx->pc = 0x10F7A4u;
    // 0x10f7a4: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x10f7a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x10f7a8: 0xa92821  addu        $a1, $a1, $t1
    ctx->pc = 0x10f7a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
label_10f7ac:
    // 0x10f7ac: 0xa82823  subu        $a1, $a1, $t0
    ctx->pc = 0x10f7acu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
label_10f7b0:
    // 0x10f7b0: 0xe1400  sll         $v0, $t6, 16
    ctx->pc = 0x10f7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x10f7b4: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x10f7b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x10f7b8: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x10f7b8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f7bc: 0x470019  multu       $v0, $a3
    ctx->pc = 0x10f7bcu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x10f7c0: 0x3010  mfhi        $a2
    ctx->pc = 0x10f7c0u;
    SET_GPR_U64(ctx, 6, ctx->hi);
    // 0x10f7c4: 0x4012  mflo        $t0
    ctx->pc = 0x10f7c4u;
    SET_GPR_U64(ctx, 8, ctx->lo);
    // 0x10f7c8: 0x146182b  sltu        $v1, $t2, $a2
    ctx->pc = 0x10f7c8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x10f7cc: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x10F7CCu;
    {
        const bool branch_taken_0x10f7cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x10F7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F7CCu;
        // 0x10f7d0: 0x1071023  subu        $v0, $t0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f7cc) {
            ctx->pc = 0x10F7E8u;
            goto label_10f7e8;
        }
    }
    ctx->pc = 0x10F7D4u;
    // 0x10f7d4: 0x14ca0008  bne         $a2, $t2, . + 4 + (0x8 << 2)
    ctx->pc = 0x10F7D4u;
    {
        const bool branch_taken_0x10f7d4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 10));
        ctx->pc = 0x10F7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F7D4u;
        // 0x10f7d8: 0x1a8102b  sltu        $v0, $t5, $t0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f7d4) {
            ctx->pc = 0x10F7F8u;
            goto label_10f7f8;
        }
    }
    ctx->pc = 0x10F7DCu;
    // 0x10f7dc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10F7DCu;
    {
        const bool branch_taken_0x10f7dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F7DCu;
        // 0x10f7e0: 0x1071023  subu        $v0, $t0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f7dc) {
            ctx->pc = 0x10F7F8u;
            goto label_10f7f8;
        }
    }
    ctx->pc = 0x10F7E4u;
    // 0x10f7e4: 0x0  nop
    ctx->pc = 0x10f7e4u;
    // NOP
label_10f7e8:
    // 0x10f7e8: 0xc92023  subu        $a0, $a2, $t1
    ctx->pc = 0x10f7e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x10f7ec: 0x102182b  sltu        $v1, $t0, $v0
    ctx->pc = 0x10f7ecu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x10f7f0: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x10f7f0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f7f4: 0x833023  subu        $a2, $a0, $v1
    ctx->pc = 0x10f7f4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_10f7f8:
    // 0x10f7f8: 0x13200014  beqz        $t9, . + 4 + (0x14 << 2)
    ctx->pc = 0x10F7F8u;
    {
        const bool branch_taken_0x10f7f8 = (GPR_U64(ctx, 25) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F7F8u;
        // 0x10f7fc: 0x1a82023  subu        $a0, $t5, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f7f8) {
            ctx->pc = 0x10F84Cu;
            goto label_10f84c;
        }
    }
    ctx->pc = 0x10F800u;
    // 0x10f800: 0xa62823  subu        $a1, $a1, $a2
    ctx->pc = 0x10f800u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x10f804: 0x1a4182b  sltu        $v1, $t5, $a0
    ctx->pc = 0x10f804u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x10f808: 0xa35023  subu        $t2, $a1, $v1
    ctx->pc = 0x10f808u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x10f80c: 0x1ea1004  sllv        $v0, $t2, $t7
    ctx->pc = 0x10f80cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), GPR_U32(ctx, 15) & 0x1F));
    // 0x10f810: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x10f810u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x10f814: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x10f814u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x10f818: 0x1842006  srlv        $a0, $a0, $t4
    ctx->pc = 0x10f818u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), GPR_U32(ctx, 12) & 0x1F));
    // 0x10f81c: 0x1635824  and         $t3, $t3, $v1
    ctx->pc = 0x10f81cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x10f820: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x10f820u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x10f824: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x10f824u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x10f828: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x10f828u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    // 0x10f82c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x10f82cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x10f830: 0x18a1806  srlv        $v1, $t2, $t4
    ctx->pc = 0x10f830u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 10), GPR_U32(ctx, 12) & 0x1F));
    // 0x10f834: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x10f834u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x10f838: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x10f838u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x10f83c: 0x1625825  or          $t3, $t3, $v0
    ctx->pc = 0x10f83cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 2));
    // 0x10f840: 0x1645824  and         $t3, $t3, $a0
    ctx->pc = 0x10f840u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 4));
    // 0x10f844: 0x1635825  or          $t3, $t3, $v1
    ctx->pc = 0x10f844u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 3));
label_10f848:
    // 0x10f848: 0xff2b0000  sd          $t3, 0x0($t9)
    ctx->pc = 0x10f848u;
    WRITE64(ADD32(GPR_U32(ctx, 25), 0), GPR_U64(ctx, 11));
label_10f84c:
    // 0x10f84c: 0x12000016  beqz        $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x10F84Cu;
    {
        const bool branch_taken_0x10f84c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F84Cu;
        // 0x10f850: 0xdfa30000  ld          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f84c) {
            ctx->pc = 0x10F8A8u;
            goto label_10f8a8;
        }
    }
    ctx->pc = 0x10F854u;
    // 0x10f854: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x10f854u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x10f858: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x10f858u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x10f85c: 0x304c024  and         $t8, $t8, $a0
    ctx->pc = 0x10f85cu;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) & GPR_U64(ctx, 4));
    // 0x10f860: 0x3103c  dsll32      $v0, $v1, 0
    ctx->pc = 0x10f860u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 0));
    // 0x10f864: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x10f864u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x10f868: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x10f868u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x10f86c: 0x21023  negu        $v0, $v0
    ctx->pc = 0x10f86cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x10f870: 0x31823  negu        $v1, $v1
    ctx->pc = 0x10f870u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x10f874: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x10f874u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x10f878: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x10f878u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x10f87c: 0x302c025  or          $t8, $t8, $v0
    ctx->pc = 0x10f87cu;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) | GPR_U64(ctx, 2));
    // 0x10f880: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x10f880u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x10f884: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x10f884u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x10f888: 0x18203c  dsll32      $a0, $t8, 0
    ctx->pc = 0x10f888u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 24) << (32 + 0));
    // 0x10f88c: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x10f88cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x10f890: 0x302c024  and         $t8, $t8, $v0
    ctx->pc = 0x10f890u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) & GPR_U64(ctx, 2));
    // 0x10f894: 0x4202b  sltu        $a0, $zero, $a0
    ctx->pc = 0x10f894u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x10f898: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x10f898u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x10f89c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x10f89cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x10f8a0: 0x303c025  or          $t8, $t8, $v1
    ctx->pc = 0x10f8a0u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) | GPR_U64(ctx, 3));
    // 0x10f8a4: 0xffb80000  sd          $t8, 0x0($sp)
    ctx->pc = 0x10f8a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 24));
label_10f8a8:
    // 0x10f8a8: 0xdfa20000  ld          $v0, 0x0($sp)
    ctx->pc = 0x10f8a8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10f8ac: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x10f8acu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10f8b0: 0x3e00008  jr          $ra
    ctx->pc = 0x10F8B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10F8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F8B0u;
        // 0x10f8b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10F8B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10F8B8u;
}
