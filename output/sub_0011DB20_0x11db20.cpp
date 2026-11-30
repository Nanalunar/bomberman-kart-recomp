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

// Function: sub_0011DB20
// Address: 0x11db20 - 0x11dd90
void sub_0011DB20_0x11db20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011DB20_0x11db20");
#endif

    switch (ctx->pc) {
        case 0x11dc4cu: goto label_11dc4c;
        case 0x11dcfcu: goto label_11dcfc;
        default: break;
    }

    ctx->pc = 0x11db20u;

    // 0x11db20: 0x30e2ffff  andi        $v0, $a3, 0xFFFF
    ctx->pc = 0x11db20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x11db24: 0x240d0050  addiu       $t5, $zero, 0x50
    ctx->pc = 0x11db24u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x11db28: 0x2383c  dsll32      $a3, $v0, 0
    ctx->pc = 0x11db28u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11db2c: 0x34018000  ori         $at, $zero, 0x8000
    ctx->pc = 0x11db2cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x11db30: 0x3102ffff  andi        $v0, $t0, 0xFFFF
    ctx->pc = 0x11db30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
    // 0x11db34: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x11db34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x11db38: 0x3c081000  lui         $t0, 0x1000
    ctx->pc = 0x11db38u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)4096 << 16));
    // 0x11db3c: 0xe37825  or          $t7, $a3, $v1
    ctx->pc = 0x11db3cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 7) | GPR_U64(ctx, 3));
    // 0x11db40: 0x3122ffff  andi        $v0, $t1, 0xFFFF
    ctx->pc = 0x11db40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x11db44: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x11db44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11db48: 0x63902  srl         $a3, $a2, 4
    ctx->pc = 0x11db48u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 6), 4));
    // 0x11db4c: 0x3142ffff  andi        $v0, $t2, 0xFFFF
    ctx->pc = 0x11db4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)65535);
    // 0x11db50: 0x8603c  dsll32      $t4, $t0, 0
    ctx->pc = 0x11db50u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 8) << (32 + 0));
    // 0x11db54: 0x316affff  andi        $t2, $t3, 0xFFFF
    ctx->pc = 0x11db54u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)65535);
    // 0x11db58: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x11db58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x11db5c: 0x625825  or          $t3, $v1, $v0
    ctx->pc = 0x11db5cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x11db60: 0x2408000e  addiu       $t0, $zero, 0xE
    ctx->pc = 0x11db60u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x11db64: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x11db64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x11db68: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x11db68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x11db6c: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x11db6cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x11db70: 0xe1082b  sltu        $at, $a3, $at
    ctx->pc = 0x11db70u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 1)) ? 1 : 0);
    // 0x11db74: 0xa0830003  sb          $v1, 0x3($a0)
    ctx->pc = 0x11db74u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x11db78: 0x3c025100  lui         $v0, 0x5100
    ctx->pc = 0x11db78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20736 << 16));
    // 0x11db7c: 0xa0800002  sb          $zero, 0x2($a0)
    ctx->pc = 0x11db7cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x11db80: 0x34490006  ori         $t1, $v0, 0x6
    ctx->pc = 0x11db80u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6);
    // 0x11db84: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x11db84u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x11db88: 0x24860010  addiu       $a2, $a0, 0x10
    ctx->pc = 0x11db88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x11db8c: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x11db8cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x11db90: 0xac89000c  sw          $t1, 0xC($a0)
    ctx->pc = 0x11db90u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 9));
    // 0x11db94: 0x24090004  addiu       $t1, $zero, 0x4
    ctx->pc = 0x11db94u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x11db98: 0x12c4825  or          $t1, $t1, $t4
    ctx->pc = 0x11db98u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | GPR_U64(ctx, 12));
    // 0x11db9c: 0xfc890010  sd          $t1, 0x10($a0)
    ctx->pc = 0x11db9cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 9));
    // 0x11dba0: 0x240c0051  addiu       $t4, $zero, 0x51
    ctx->pc = 0x11dba0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x11dba4: 0xfc880018  sd          $t0, 0x18($a0)
    ctx->pc = 0x11dba4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 8));
    // 0x11dba8: 0x24090052  addiu       $t1, $zero, 0x52
    ctx->pc = 0x11dba8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x11dbac: 0x93ae0008  lbu         $t6, 0x8($sp)
    ctx->pc = 0x11dbacu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11dbb0: 0x24080053  addiu       $t0, $zero, 0x53
    ctx->pc = 0x11dbb0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x11dbb4: 0xe763c  dsll32      $t6, $t6, 24
    ctx->pc = 0x11dbb4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 24));
    // 0x11dbb8: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x11dbb8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x11dbbc: 0xfc8e0020  sd          $t6, 0x20($a0)
    ctx->pc = 0x11dbbcu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 32), GPR_U64(ctx, 14));
    // 0x11dbc0: 0xfc8d0028  sd          $t5, 0x28($a0)
    ctx->pc = 0x11dbc0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 40), GPR_U64(ctx, 13));
    // 0x11dbc4: 0xfc8c0038  sd          $t4, 0x38($a0)
    ctx->pc = 0x11dbc4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 56), GPR_U64(ctx, 12));
    // 0x11dbc8: 0xfc8b0030  sd          $t3, 0x30($a0)
    ctx->pc = 0x11dbc8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 48), GPR_U64(ctx, 11));
    // 0x11dbcc: 0xfc890048  sd          $t1, 0x48($a0)
    ctx->pc = 0x11dbccu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 72), GPR_U64(ctx, 9));
    // 0x11dbd0: 0x97a90000  lhu         $t1, 0x0($sp)
    ctx->pc = 0x11dbd0u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11dbd4: 0x9483c  dsll32      $t1, $t1, 0
    ctx->pc = 0x11dbd4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 0));
    // 0x11dbd8: 0x1494825  or          $t1, $t2, $t1
    ctx->pc = 0x11dbd8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) | GPR_U64(ctx, 9));
    // 0x11dbdc: 0xfc890040  sd          $t1, 0x40($a0)
    ctx->pc = 0x11dbdcu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 64), GPR_U64(ctx, 9));
    // 0x11dbe0: 0xfc880058  sd          $t0, 0x58($a0)
    ctx->pc = 0x11dbe0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 88), GPR_U64(ctx, 8));
    // 0x11dbe4: 0x14200045  bnez        $at, . + 4 + (0x45 << 2)
    ctx->pc = 0x11DBE4u;
    {
        const bool branch_taken_0x11dbe4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x11DBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DBE4u;
        // 0x11dbe8: 0xfc800050  sd          $zero, 0x50($a0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 4), 80), GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11dbe4) {
            ctx->pc = 0x11DCFCu;
            goto label_11dcfc;
        }
    }
    ctx->pc = 0x11DBECu;
    // 0x11dbec: 0x3c040800  lui         $a0, 0x800
    ctx->pc = 0x11dbecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2048 << 16));
    // 0x11dbf0: 0x24c80060  addiu       $t0, $a2, 0x60
    ctx->pc = 0x11dbf0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 96));
    // 0x11dbf4: 0x24097fff  addiu       $t1, $zero, 0x7FFF
    ctx->pc = 0x11dbf4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x11dbf8: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x11dbf8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x11dbfc: 0x1245825  or          $t3, $t1, $a0
    ctx->pc = 0x11dbfcu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 9) | GPR_U64(ctx, 4));
    // 0x11dc00: 0x250a0010  addiu       $t2, $t0, 0x10
    ctx->pc = 0x11dc00u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
    // 0x11dc04: 0xfccb0050  sd          $t3, 0x50($a2)
    ctx->pc = 0x11dc04u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 80), GPR_U64(ctx, 11));
    // 0x11dc08: 0x3c040007  lui         $a0, 0x7
    ctx->pc = 0x11dc08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)7 << 16));
    // 0x11dc0c: 0x24080030  addiu       $t0, $zero, 0x30
    ctx->pc = 0x11dc0cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x11dc10: 0xa4c90060  sh          $t1, 0x60($a2)
    ctx->pc = 0x11dc10u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 96), (uint16_t)GPR_U32(ctx, 9));
    // 0x11dc14: 0xa0c80063  sb          $t0, 0x63($a2)
    ctx->pc = 0x11dc14u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 99), (uint8_t)GPR_U32(ctx, 8));
    // 0x11dc18: 0x24e78001  addiu       $a3, $a3, -0x7FFF
    ctx->pc = 0x11dc18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294934529));
    // 0x11dc1c: 0xa0c00062  sb          $zero, 0x62($a2)
    ctx->pc = 0x11dc1cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 98), (uint8_t)GPR_U32(ctx, 0));
    // 0x11dc20: 0x34018000  ori         $at, $zero, 0x8000
    ctx->pc = 0x11dc20u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x11dc24: 0xacc50064  sw          $a1, 0x64($a2)
    ctx->pc = 0x11dc24u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 100), GPR_U32(ctx, 5));
    // 0x11dc28: 0x348dfff0  ori         $t5, $a0, 0xFFF0
    ctx->pc = 0x11dc28u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65520);
    // 0x11dc2c: 0x344c7fff  ori         $t4, $v0, 0x7FFF
    ctx->pc = 0x11dc2cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32767);
    // 0x11dc30: 0xacc00068  sw          $zero, 0x68($a2)
    ctx->pc = 0x11dc30u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 104), GPR_U32(ctx, 0));
    // 0x11dc34: 0xe1082b  sltu        $at, $a3, $at
    ctx->pc = 0x11dc34u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 1)) ? 1 : 0);
    // 0x11dc38: 0xad2821  addu        $a1, $a1, $t5
    ctx->pc = 0x11dc38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 13)));
    // 0x11dc3c: 0x14200015  bnez        $at, . + 4 + (0x15 << 2)
    ctx->pc = 0x11DC3Cu;
    {
        const bool branch_taken_0x11dc3c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x11DC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DC3Cu;
        // 0x11dc40: 0xaccc006c  sw          $t4, 0x6C($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 108), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11dc3c) {
            ctx->pc = 0x11DC94u;
            goto label_11dc94;
        }
    }
    ctx->pc = 0x11DC44u;
    // 0x11dc44: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x11dc44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x11dc48: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x11dc48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_11dc4c:
    // 0x11dc4c: 0xa5440000  sh          $a0, 0x0($t2)
    ctx->pc = 0x11dc4cu;
    WRITE16(ADD32(GPR_U32(ctx, 10), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x11dc50: 0x24e78001  addiu       $a3, $a3, -0x7FFF
    ctx->pc = 0x11dc50u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294934529));
    // 0x11dc54: 0xa1430003  sb          $v1, 0x3($t2)
    ctx->pc = 0x11dc54u;
    WRITE8(ADD32(GPR_U32(ctx, 10), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x11dc58: 0x34018000  ori         $at, $zero, 0x8000
    ctx->pc = 0x11dc58u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x11dc5c: 0xad400008  sw          $zero, 0x8($t2)
    ctx->pc = 0x11dc5cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 0));
    // 0x11dc60: 0x25460020  addiu       $a2, $t2, 0x20
    ctx->pc = 0x11dc60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 10), 32));
    // 0x11dc64: 0xad42000c  sw          $v0, 0xC($t2)
    ctx->pc = 0x11dc64u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 2));
    // 0x11dc68: 0xe1082b  sltu        $at, $a3, $at
    ctx->pc = 0x11dc68u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 1)) ? 1 : 0);
    // 0x11dc6c: 0xfd4b0010  sd          $t3, 0x10($t2)
    ctx->pc = 0x11dc6cu;
    WRITE64(ADD32(GPR_U32(ctx, 10), 16), GPR_U64(ctx, 11));
    // 0x11dc70: 0xa5490020  sh          $t1, 0x20($t2)
    ctx->pc = 0x11dc70u;
    WRITE16(ADD32(GPR_U32(ctx, 10), 32), (uint16_t)GPR_U32(ctx, 9));
    // 0x11dc74: 0xa1480023  sb          $t0, 0x23($t2)
    ctx->pc = 0x11dc74u;
    WRITE8(ADD32(GPR_U32(ctx, 10), 35), (uint8_t)GPR_U32(ctx, 8));
    // 0x11dc78: 0xa1400022  sb          $zero, 0x22($t2)
    ctx->pc = 0x11dc78u;
    WRITE8(ADD32(GPR_U32(ctx, 10), 34), (uint8_t)GPR_U32(ctx, 0));
    // 0x11dc7c: 0xad450024  sw          $a1, 0x24($t2)
    ctx->pc = 0x11dc7cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 36), GPR_U32(ctx, 5));
    // 0x11dc80: 0xad400028  sw          $zero, 0x28($t2)
    ctx->pc = 0x11dc80u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 40), GPR_U32(ctx, 0));
    // 0x11dc84: 0xad2821  addu        $a1, $a1, $t5
    ctx->pc = 0x11dc84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 13)));
    // 0x11dc88: 0xad4c002c  sw          $t4, 0x2C($t2)
    ctx->pc = 0x11dc88u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 44), GPR_U32(ctx, 12));
    // 0x11dc8c: 0x1020ffef  beqz        $at, . + 4 + (-0x11 << 2)
    ctx->pc = 0x11DC8Cu;
    {
        const bool branch_taken_0x11dc8c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x11DC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DC8Cu;
        // 0x11dc90: 0x24ca0010  addiu       $t2, $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11dc8c) {
            ctx->pc = 0x11DC4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11dc4c;
        }
    }
    ctx->pc = 0x11DC94u;
label_11dc94:
    // 0x11dc94: 0x0  nop
    ctx->pc = 0x11dc94u;
    // NOP
    // 0x11dc98: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x11dc98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11dc9c: 0xa5420000  sh          $v0, 0x0($t2)
    ctx->pc = 0x11dc9cu;
    WRITE16(ADD32(GPR_U32(ctx, 10), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x11dca0: 0x7203c  dsll32      $a0, $a3, 0
    ctx->pc = 0x11dca0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) << (32 + 0));
    // 0x11dca4: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x11dca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x11dca8: 0x25460020  addiu       $a2, $t2, 0x20
    ctx->pc = 0x11dca8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 10), 32));
    // 0x11dcac: 0xa1420003  sb          $v0, 0x3($t2)
    ctx->pc = 0x11dcacu;
    WRITE8(ADD32(GPR_U32(ctx, 10), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x11dcb0: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x11dcb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    // 0x11dcb4: 0x3c025100  lui         $v0, 0x5100
    ctx->pc = 0x11dcb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20736 << 16));
    // 0x11dcb8: 0xad400008  sw          $zero, 0x8($t2)
    ctx->pc = 0x11dcb8u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 0));
    // 0x11dcbc: 0x34430001  ori         $v1, $v0, 0x1
    ctx->pc = 0x11dcbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x11dcc0: 0x24c80010  addiu       $t0, $a2, 0x10
    ctx->pc = 0x11dcc0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x11dcc4: 0xad43000c  sw          $v1, 0xC($t2)
    ctx->pc = 0x11dcc4u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 3));
    // 0x11dcc8: 0xe21025  or          $v0, $a3, $v0
    ctx->pc = 0x11dcc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) | GPR_U64(ctx, 2));
    // 0x11dccc: 0x3c030800  lui         $v1, 0x800
    ctx->pc = 0x11dcccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2048 << 16));
    // 0x11dcd0: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x11dcd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x11dcd4: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x11dcd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x11dcd8: 0xfd430010  sd          $v1, 0x10($t2)
    ctx->pc = 0x11dcd8u;
    WRITE64(ADD32(GPR_U32(ctx, 10), 16), GPR_U64(ctx, 3));
    // 0x11dcdc: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x11dcdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x11dce0: 0xa5470020  sh          $a3, 0x20($t2)
    ctx->pc = 0x11dce0u;
    WRITE16(ADD32(GPR_U32(ctx, 10), 32), (uint16_t)GPR_U32(ctx, 7));
    // 0x11dce4: 0xa1430023  sb          $v1, 0x23($t2)
    ctx->pc = 0x11dce4u;
    WRITE8(ADD32(GPR_U32(ctx, 10), 35), (uint8_t)GPR_U32(ctx, 3));
    // 0x11dce8: 0xa1400022  sb          $zero, 0x22($t2)
    ctx->pc = 0x11dce8u;
    WRITE8(ADD32(GPR_U32(ctx, 10), 34), (uint8_t)GPR_U32(ctx, 0));
    // 0x11dcec: 0xad450024  sw          $a1, 0x24($t2)
    ctx->pc = 0x11dcecu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 36), GPR_U32(ctx, 5));
    // 0x11dcf0: 0xad400028  sw          $zero, 0x28($t2)
    ctx->pc = 0x11dcf0u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 40), GPR_U32(ctx, 0));
    // 0x11dcf4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x11DCF4u;
    {
        const bool branch_taken_0x11dcf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11DCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DCF4u;
        // 0x11dcf8: 0xad42002c  sw          $v0, 0x2C($t2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 10), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11dcf4) {
            ctx->pc = 0x11DD3Cu;
            goto label_11dd3c;
        }
    }
    ctx->pc = 0x11DCFCu;
label_11dcfc:
    // 0x11dcfc: 0x7203c  dsll32      $a0, $a3, 0
    ctx->pc = 0x11dcfcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) << (32 + 0));
    // 0x11dd00: 0x3c030800  lui         $v1, 0x800
    ctx->pc = 0x11dd00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2048 << 16));
    // 0x11dd04: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x11dd04u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    // 0x11dd08: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x11dd08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x11dd0c: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x11dd0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x11dd10: 0x24c80060  addiu       $t0, $a2, 0x60
    ctx->pc = 0x11dd10u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 96));
    // 0x11dd14: 0xfcc40050  sd          $a0, 0x50($a2)
    ctx->pc = 0x11dd14u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 80), GPR_U64(ctx, 4));
    // 0x11dd18: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x11dd18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x11dd1c: 0xa4c70060  sh          $a3, 0x60($a2)
    ctx->pc = 0x11dd1cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 96), (uint16_t)GPR_U32(ctx, 7));
    // 0x11dd20: 0xe21025  or          $v0, $a3, $v0
    ctx->pc = 0x11dd20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) | GPR_U64(ctx, 2));
    // 0x11dd24: 0xa0c30063  sb          $v1, 0x63($a2)
    ctx->pc = 0x11dd24u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 99), (uint8_t)GPR_U32(ctx, 3));
    // 0x11dd28: 0x25080010  addiu       $t0, $t0, 0x10
    ctx->pc = 0x11dd28u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
    // 0x11dd2c: 0xa0c00062  sb          $zero, 0x62($a2)
    ctx->pc = 0x11dd2cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 98), (uint8_t)GPR_U32(ctx, 0));
    // 0x11dd30: 0xacc50064  sw          $a1, 0x64($a2)
    ctx->pc = 0x11dd30u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 100), GPR_U32(ctx, 5));
    // 0x11dd34: 0xacc00068  sw          $zero, 0x68($a2)
    ctx->pc = 0x11dd34u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 104), GPR_U32(ctx, 0));
    // 0x11dd38: 0xacc2006c  sw          $v0, 0x6C($a2)
    ctx->pc = 0x11dd38u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 108), GPR_U32(ctx, 2));
label_11dd3c:
    // 0x11dd3c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x11dd3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x11dd40: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x11dd40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x11dd44: 0xa5020000  sh          $v0, 0x0($t0)
    ctx->pc = 0x11dd44u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x11dd48: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x11dd48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x11dd4c: 0xa1030003  sb          $v1, 0x3($t0)
    ctx->pc = 0x11dd4cu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x11dd50: 0x3c025100  lui         $v0, 0x5100
    ctx->pc = 0x11dd50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20736 << 16));
    // 0x11dd54: 0x34430002  ori         $v1, $v0, 0x2
    ctx->pc = 0x11dd54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x11dd58: 0xad000008  sw          $zero, 0x8($t0)
    ctx->pc = 0x11dd58u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 0));
    // 0x11dd5c: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x11dd5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x11dd60: 0xad03000c  sw          $v1, 0xC($t0)
    ctx->pc = 0x11dd60u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 12), GPR_U32(ctx, 3));
    // 0x11dd64: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x11dd64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11dd68: 0x34028001  ori         $v0, $zero, 0x8001
    ctx->pc = 0x11dd68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    // 0x11dd6c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x11dd6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x11dd70: 0xfd020010  sd          $v0, 0x10($t0)
    ctx->pc = 0x11dd70u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 16), GPR_U64(ctx, 2));
    // 0x11dd74: 0x2403003f  addiu       $v1, $zero, 0x3F
    ctx->pc = 0x11dd74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x11dd78: 0xfd040018  sd          $a0, 0x18($t0)
    ctx->pc = 0x11dd78u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 24), GPR_U64(ctx, 4));
    // 0x11dd7c: 0x25020030  addiu       $v0, $t0, 0x30
    ctx->pc = 0x11dd7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 48));
    // 0x11dd80: 0x3e00008  jr          $ra
    ctx->pc = 0x11DD80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11DD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DD80u;
        // 0x11dd84: 0xfd030028  sd          $v1, 0x28($t0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 8), 40), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11DD80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11DD88u;
    // 0x11dd88: 0x0  nop
    ctx->pc = 0x11dd88u;
    // NOP
    // 0x11dd8c: 0x0  nop
    ctx->pc = 0x11dd8cu;
    // NOP
    ctx->pc = 0x11dd90u;
}
