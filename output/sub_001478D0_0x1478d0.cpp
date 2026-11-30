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

// Function: sub_001478D0
// Address: 0x1478d0 - 0x1479e0
void sub_001478D0_0x1478d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001478D0_0x1478d0");
#endif

    switch (ctx->pc) {
        case 0x1478e4u: goto label_1478e4;
        case 0x1478ecu: goto label_1478ec;
        case 0x147944u: goto label_147944;
        case 0x14798cu: goto label_14798c;
        default: break;
    }

    ctx->pc = 0x1478d0u;

    // 0x1478d0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1478d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1478d4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1478d4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1478d8: 0x3c06002b  lui         $a2, 0x2B
    ctx->pc = 0x1478d8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)43 << 16));
    // 0x1478dc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1478dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1478e0: 0x24c693b0  addiu       $a2, $a2, -0x6C50
    ctx->pc = 0x1478e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294939568));
label_1478e4:
    // 0x1478e4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1478e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1478e8: 0xc92821  addu        $a1, $a2, $t1
    ctx->pc = 0x1478e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
label_1478ec:
    // 0x1478ec: 0x0  nop
    ctx->pc = 0x1478ecu;
    // NOP
    // 0x1478f0: 0x1051821  addu        $v1, $t0, $a1
    ctx->pc = 0x1478f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x1478f4: 0x3401ef18  ori         $at, $zero, 0xEF18
    ctx->pc = 0x1478f4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)61208);
    // 0x1478f8: 0x615021  addu        $t2, $v1, $at
    ctx->pc = 0x1478f8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 1)));
    // 0x1478fc: 0x91430000  lbu         $v1, 0x0($t2)
    ctx->pc = 0x1478fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x147900: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x147900u;
    {
        const bool branch_taken_0x147900 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x147900) {
            ctx->pc = 0x14790Cu;
            goto label_14790c;
        }
    }
    ctx->pc = 0x147908u;
    // 0x147908: 0xa1440000  sb          $a0, 0x0($t2)
    ctx->pc = 0x147908u;
    WRITE8(ADD32(GPR_U32(ctx, 10), 0), (uint8_t)GPR_U32(ctx, 4));
label_14790c:
    // 0x14790c: 0x0  nop
    ctx->pc = 0x14790cu;
    // NOP
    // 0x147910: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x147910u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x147914: 0x29030020  slti        $v1, $t0, 0x20
    ctx->pc = 0x147914u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x147918: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x147918u;
    {
        const bool branch_taken_0x147918 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x147918) {
            ctx->pc = 0x1478ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1478ec;
        }
    }
    ctx->pc = 0x147920u;
    // 0x147920: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x147920u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x147924: 0x28e30011  slti        $v1, $a3, 0x11
    ctx->pc = 0x147924u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x147928: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x147928u;
    {
        const bool branch_taken_0x147928 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x14792Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147928u;
        // 0x14792c: 0x25290020  addiu       $t1, $t1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147928) {
            ctx->pc = 0x1478E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1478e4;
        }
    }
    ctx->pc = 0x147930u;
    // 0x147930: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x147930u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147934: 0x3c04002b  lui         $a0, 0x2B
    ctx->pc = 0x147934u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
    // 0x147938: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x147938u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14793c: 0x248493b0  addiu       $a0, $a0, -0x6C50
    ctx->pc = 0x14793cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939568));
    // 0x147940: 0x3407f13b  ori         $a3, $zero, 0xF13B
    ctx->pc = 0x147940u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)61755);
label_147944:
    // 0x147944: 0x881821  addu        $v1, $a0, $t0
    ctx->pc = 0x147944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x147948: 0xe33021  addu        $a2, $a3, $v1
    ctx->pc = 0x147948u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x14794c: 0x25080008  addiu       $t0, $t0, 0x8
    ctx->pc = 0x14794cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x147950: 0xa0c50000  sb          $a1, 0x0($a2)
    ctx->pc = 0x147950u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x147954: 0x2903005c  slti        $v1, $t0, 0x5C
    ctx->pc = 0x147954u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)92) ? 1 : 0);
    // 0x147958: 0xa0c50001  sb          $a1, 0x1($a2)
    ctx->pc = 0x147958u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x14795c: 0xa0c50002  sb          $a1, 0x2($a2)
    ctx->pc = 0x14795cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x147960: 0xa0c50003  sb          $a1, 0x3($a2)
    ctx->pc = 0x147960u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 3), (uint8_t)GPR_U32(ctx, 5));
    // 0x147964: 0xa0c50004  sb          $a1, 0x4($a2)
    ctx->pc = 0x147964u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 4), (uint8_t)GPR_U32(ctx, 5));
    // 0x147968: 0xa0c50005  sb          $a1, 0x5($a2)
    ctx->pc = 0x147968u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 5), (uint8_t)GPR_U32(ctx, 5));
    // 0x14796c: 0xa0c50006  sb          $a1, 0x6($a2)
    ctx->pc = 0x14796cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 6), (uint8_t)GPR_U32(ctx, 5));
    // 0x147970: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x147970u;
    {
        const bool branch_taken_0x147970 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x147974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147970u;
        // 0x147974: 0xa0c50007  sb          $a1, 0x7($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 7), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147970) {
            ctx->pc = 0x147944u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_147944;
        }
    }
    ctx->pc = 0x147978u;
    // 0x147978: 0x29010064  slti        $at, $t0, 0x64
    ctx->pc = 0x147978u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x14797c: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x14797Cu;
    {
        const bool branch_taken_0x14797c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x147980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14797Cu;
        // 0x147980: 0x3c04002b  lui         $a0, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14797c) {
            ctx->pc = 0x1479A8u;
            goto label_1479a8;
        }
    }
    ctx->pc = 0x147984u;
    // 0x147984: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x147984u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x147988: 0x248493b0  addiu       $a0, $a0, -0x6C50
    ctx->pc = 0x147988u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939568));
label_14798c:
    // 0x14798c: 0x881821  addu        $v1, $a0, $t0
    ctx->pc = 0x14798cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x147990: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x147990u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x147994: 0x610821  addu        $at, $v1, $at
    ctx->pc = 0x147994u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 1)));
    // 0x147998: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x147998u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x14799c: 0x29030064  slti        $v1, $t0, 0x64
    ctx->pc = 0x14799cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x1479a0: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1479A0u;
    {
        const bool branch_taken_0x1479a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1479A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1479A0u;
        // 0x1479a4: 0xa025f13b  sb          $a1, -0xEC5($at) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 1), 4294963515), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1479a0) {
            ctx->pc = 0x14798Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14798c;
        }
    }
    ctx->pc = 0x1479A8u;
label_1479a8:
    // 0x1479a8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1479a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1479ac: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1479acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1479b0: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x1479b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x1479b4: 0xa024854f  sb          $a0, -0x7AB1($at)
    ctx->pc = 0x1479b4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x2B854Fu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2B854Fu, _value); } while (0);
    // 0x1479b8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1479b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1479bc: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1479bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1479c0: 0xa02484e8  sb          $a0, -0x7B18($at)
    ctx->pc = 0x1479c0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x2B84E8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2B84E8u, _value); } while (0);
    // 0x1479c4: 0x3c01002b  lui         $at, 0x2B
    ctx->pc = 0x1479c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)43 << 16));
    // 0x1479c8: 0xac237e44  sw          $v1, 0x7E44($at)
    ctx->pc = 0x1479c8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x2B7E44u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2B7E44u, _value); } while (0);
    // 0x1479cc: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1479ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1479d0: 0xa02484e9  sb          $a0, -0x7B17($at)
    ctx->pc = 0x1479d0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x2B84E9u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x2B84E9u, _value); } while (0);
    // 0x1479d4: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1479d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1479d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1479D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1479DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1479D8u;
        // 0x1479dc: 0xa02484ea  sb          $a0, -0x7B16($at) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 1), 4294935786), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1479D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1479E0u;
}
