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

// Function: sub_00139520
// Address: 0x139520 - 0x139620
void sub_00139520_0x139520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00139520_0x139520");
#endif

    switch (ctx->pc) {
        case 0x139574u: goto label_139574;
        default: break;
    }

    ctx->pc = 0x139520u;

    // 0x139520: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x139520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x139524: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x139524u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x139528: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x139528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x13952c: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x13952cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x139530: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x139530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x139534: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x139534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x139538: 0x30030001  andi        $v1, $zero, 0x1
    ctx->pc = 0x139538u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)1);
    // 0x13953c: 0x30080003  andi        $t0, $zero, 0x3
    ctx->pc = 0x13953cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)3);
    // 0x139540: 0x3c0b002a  lui         $t3, 0x2A
    ctx->pc = 0x139540u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)42 << 16));
    // 0x139544: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x139544u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x139548: 0x380c0  sll         $s0, $v1, 3
    ctx->pc = 0x139548u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x13954c: 0x256b51c0  addiu       $t3, $t3, 0x51C0
    ctx->pc = 0x13954cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 20928));
    // 0x139550: 0x300a000f  andi        $t2, $zero, 0xF
    ctx->pc = 0x139550u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)15);
    // 0x139554: 0x2409fff0  addiu       $t1, $zero, -0x10
    ctx->pc = 0x139554u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x139558: 0x83900  sll         $a3, $t0, 4
    ctx->pc = 0x139558u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 4));
    // 0x13955c: 0x2406ffcf  addiu       $a2, $zero, -0x31
    ctx->pc = 0x13955cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967247));
    // 0x139560: 0x2404fffb  addiu       $a0, $zero, -0x5
    ctx->pc = 0x139560u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x139564: 0x2403fffc  addiu       $v1, $zero, -0x4
    ctx->pc = 0x139564u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x139568: 0x89180  sll         $s2, $t0, 6
    ctx->pc = 0x139568u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 8), 6));
    // 0x13956c: 0x2411ff3f  addiu       $s1, $zero, -0xC1
    ctx->pc = 0x13956cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967103));
    // 0x139570: 0x2419fff7  addiu       $t9, $zero, -0x9
    ctx->pc = 0x139570u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
label_139574:
    // 0x139574: 0x16d7021  addu        $t6, $t3, $t5
    ctx->pc = 0x139574u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 13)));
    // 0x139578: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x139578u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x13957c: 0x91d80001  lbu         $t8, 0x1($t6)
    ctx->pc = 0x13957cu;
    SET_GPR_ZE32(ctx, 24, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 1)));
    // 0x139580: 0x298f000c  slti        $t7, $t4, 0xC
    ctx->pc = 0x139580u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x139584: 0x25ad000c  addiu       $t5, $t5, 0xC
    ctx->pc = 0x139584u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 12));
    // 0x139588: 0x309c024  and         $t8, $t8, $t1
    ctx->pc = 0x139588u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) & GPR_U64(ctx, 9));
    // 0x13958c: 0x30ac025  or          $t8, $t8, $t2
    ctx->pc = 0x13958cu;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) | GPR_U64(ctx, 10));
    // 0x139590: 0xa1d80001  sb          $t8, 0x1($t6)
    ctx->pc = 0x139590u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 1), (uint8_t)GPR_U32(ctx, 24));
    // 0x139594: 0x91d80001  lbu         $t8, 0x1($t6)
    ctx->pc = 0x139594u;
    SET_GPR_ZE32(ctx, 24, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 1)));
    // 0x139598: 0x306c024  and         $t8, $t8, $a2
    ctx->pc = 0x139598u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) & GPR_U64(ctx, 6));
    // 0x13959c: 0x307c025  or          $t8, $t8, $a3
    ctx->pc = 0x13959cu;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) | GPR_U64(ctx, 7));
    // 0x1395a0: 0xa1d80001  sb          $t8, 0x1($t6)
    ctx->pc = 0x1395a0u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 1), (uint8_t)GPR_U32(ctx, 24));
    // 0x1395a4: 0x91d80002  lbu         $t8, 0x2($t6)
    ctx->pc = 0x1395a4u;
    SET_GPR_ZE32(ctx, 24, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 2)));
    // 0x1395a8: 0x304c024  and         $t8, $t8, $a0
    ctx->pc = 0x1395a8u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) & GPR_U64(ctx, 4));
    // 0x1395ac: 0x305c025  or          $t8, $t8, $a1
    ctx->pc = 0x1395acu;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) | GPR_U64(ctx, 5));
    // 0x1395b0: 0xa1d80002  sb          $t8, 0x2($t6)
    ctx->pc = 0x1395b0u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 2), (uint8_t)GPR_U32(ctx, 24));
    // 0x1395b4: 0x91d80002  lbu         $t8, 0x2($t6)
    ctx->pc = 0x1395b4u;
    SET_GPR_ZE32(ctx, 24, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 2)));
    // 0x1395b8: 0x303c024  and         $t8, $t8, $v1
    ctx->pc = 0x1395b8u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) & GPR_U64(ctx, 3));
    // 0x1395bc: 0x308c025  or          $t8, $t8, $t0
    ctx->pc = 0x1395bcu;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) | GPR_U64(ctx, 8));
    // 0x1395c0: 0xa1d80002  sb          $t8, 0x2($t6)
    ctx->pc = 0x1395c0u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 2), (uint8_t)GPR_U32(ctx, 24));
    // 0x1395c4: 0xa1c00000  sb          $zero, 0x0($t6)
    ctx->pc = 0x1395c4u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1395c8: 0x91d80001  lbu         $t8, 0x1($t6)
    ctx->pc = 0x1395c8u;
    SET_GPR_ZE32(ctx, 24, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 1)));
    // 0x1395cc: 0x311c024  and         $t8, $t8, $s1
    ctx->pc = 0x1395ccu;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) & GPR_U64(ctx, 17));
    // 0x1395d0: 0x312c025  or          $t8, $t8, $s2
    ctx->pc = 0x1395d0u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) | GPR_U64(ctx, 18));
    // 0x1395d4: 0xa1d80001  sb          $t8, 0x1($t6)
    ctx->pc = 0x1395d4u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 1), (uint8_t)GPR_U32(ctx, 24));
    // 0x1395d8: 0x91d80002  lbu         $t8, 0x2($t6)
    ctx->pc = 0x1395d8u;
    SET_GPR_ZE32(ctx, 24, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 2)));
    // 0x1395dc: 0x319c024  and         $t8, $t8, $t9
    ctx->pc = 0x1395dcu;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) & GPR_U64(ctx, 25));
    // 0x1395e0: 0x310c025  or          $t8, $t8, $s0
    ctx->pc = 0x1395e0u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) | GPR_U64(ctx, 16));
    // 0x1395e4: 0xa1d80002  sb          $t8, 0x2($t6)
    ctx->pc = 0x1395e4u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 2), (uint8_t)GPR_U32(ctx, 24));
    // 0x1395e8: 0xa1c00006  sb          $zero, 0x6($t6)
    ctx->pc = 0x1395e8u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x1395ec: 0xa1c00008  sb          $zero, 0x8($t6)
    ctx->pc = 0x1395ecu;
    WRITE8(ADD32(GPR_U32(ctx, 14), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x1395f0: 0xa1c00007  sb          $zero, 0x7($t6)
    ctx->pc = 0x1395f0u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 7), (uint8_t)GPR_U32(ctx, 0));
    // 0x1395f4: 0xa5c00004  sh          $zero, 0x4($t6)
    ctx->pc = 0x1395f4u;
    WRITE16(ADD32(GPR_U32(ctx, 14), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1395f8: 0xa1c00009  sb          $zero, 0x9($t6)
    ctx->pc = 0x1395f8u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 9), (uint8_t)GPR_U32(ctx, 0));
    // 0x1395fc: 0x15e0ffdd  bnez        $t7, . + 4 + (-0x23 << 2)
    ctx->pc = 0x1395FCu;
    {
        const bool branch_taken_0x1395fc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x139600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1395FCu;
        // 0x139600: 0xa1c0000a  sb          $zero, 0xA($t6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 14), 10), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1395fc) {
            ctx->pc = 0x139574u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_139574;
        }
    }
    ctx->pc = 0x139604u;
    // 0x139604: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x139604u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x139608: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x139608u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13960c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13960cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x139610: 0x3e00008  jr          $ra
    ctx->pc = 0x139610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x139614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139610u;
        // 0x139614: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139610u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x139618u;
    // 0x139618: 0x0  nop
    ctx->pc = 0x139618u;
    // NOP
    // 0x13961c: 0x0  nop
    ctx->pc = 0x13961cu;
    // NOP
    ctx->pc = 0x139620u;
}
