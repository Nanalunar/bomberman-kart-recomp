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

// Function: sub_0016DB00
// Address: 0x16db00 - 0x16dd00
void sub_0016DB00_0x16db00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016DB00_0x16db00");
#endif

    switch (ctx->pc) {
        case 0x16db10u: goto label_16db10;
        case 0x16db5cu: goto label_16db5c;
        case 0x16dbb0u: goto label_16dbb0;
        case 0x16dbecu: goto label_16dbec;
        case 0x16dbfcu: goto label_16dbfc;
        case 0x16dc18u: goto label_16dc18;
        case 0x16dc30u: goto label_16dc30;
        case 0x16dc40u: goto label_16dc40;
        case 0x16dca4u: goto label_16dca4;
        case 0x16dcc4u: goto label_16dcc4;
        case 0x16dcf4u: goto label_16dcf4;
        default: break;
    }

    ctx->pc = 0x16db00u;

    // 0x16db00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x16db00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x16db04: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x16db04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x16db08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16db08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x16db0c: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x16db0cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_16db10:
    // 0x16db10: 0x84c30000  lh          $v1, 0x0($a2)
    ctx->pc = 0x16db10u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x16db14: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x16db14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x16db18: 0x84c20002  lh          $v0, 0x2($a2)
    ctx->pc = 0x16db18u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x16db1c: 0xa5030000  sh          $v1, 0x0($t0)
    ctx->pc = 0x16db1cu;
    WRITE16(ADD32(GPR_U32(ctx, 8), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x16db20: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x16db20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x16db24: 0xa5020002  sh          $v0, 0x2($t0)
    ctx->pc = 0x16db24u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x16db28: 0x1ce0fff9  bgtz        $a3, . + 4 + (-0x7 << 2)
    ctx->pc = 0x16DB28u;
    {
        const bool branch_taken_0x16db28 = (GPR_S64(ctx, 7) > 0);
        ctx->pc = 0x16DB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DB28u;
        // 0x16db2c: 0x25080004  addiu       $t0, $t0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16db28) {
            ctx->pc = 0x16DB10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16db10;
        }
    }
    ctx->pc = 0x16DB30u;
    // 0x16db30: 0x978291e4  lhu         $v0, -0x6E1C($gp)
    ctx->pc = 0x16db30u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939108)));
    // 0x16db34: 0x2c41000a  sltiu       $at, $v0, 0xA
    ctx->pc = 0x16db34u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x16db38: 0x10200069  beqz        $at, . + 4 + (0x69 << 2)
    ctx->pc = 0x16DB38u;
    {
        const bool branch_taken_0x16db38 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x16db38) {
            ctx->pc = 0x16DCE0u;
            goto label_16dce0;
        }
    }
    ctx->pc = 0x16DB40u;
    // 0x16db40: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x16db40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x16db44: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x16db44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x16db48: 0x24633be0  addiu       $v1, $v1, 0x3BE0
    ctx->pc = 0x16db48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15328));
    // 0x16db4c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16db4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16db50: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x16db50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16db54: 0x400008  jr          $v0
    ctx->pc = 0x16DB54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x16DB5Cu: goto label_16db5c;
            case 0x16DBB0u: goto label_16dbb0;
            case 0x16DBECu: goto label_16dbec;
            case 0x16DBFCu: goto label_16dbfc;
            case 0x16DC18u: goto label_16dc18;
            case 0x16DC30u: goto label_16dc30;
            case 0x16DC40u: goto label_16dc40;
            case 0x16DCA4u: goto label_16dca4;
            case 0x16DCC4u: goto label_16dcc4;
            case 0x16DCE0u: goto label_16dce0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16DB54u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x16DB5Cu;
label_16db5c:
    // 0x16db5c: 0x27a30026  addiu       $v1, $sp, 0x26
    ctx->pc = 0x16db5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 38));
    // 0x16db60: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x16db60u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x16db64: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x16db64u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x16db68: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x16db68u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x16db6c: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x16db6cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x16db70: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x16DB70u;
    {
        const bool branch_taken_0x16db70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16DB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DB70u;
        // 0x16db74: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16db70) {
            ctx->pc = 0x16DB7Cu;
            goto label_16db7c;
        }
    }
    ctx->pc = 0x16DB78u;
    // 0x16db78: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x16db78u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_16db7c:
    // 0x16db7c: 0x87a30012  lh          $v1, 0x12($sp)
    ctx->pc = 0x16db7cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 18)));
    // 0x16db80: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x16DB80u;
    {
        const bool branch_taken_0x16db80 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x16DB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DB80u;
        // 0x16db84: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16db80) {
            ctx->pc = 0x16DB90u;
            goto label_16db90;
        }
    }
    ctx->pc = 0x16DB88u;
    // 0x16db88: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x16db88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x16db8c: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x16db8cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_16db90:
    // 0x16db90: 0x87a30014  lh          $v1, 0x14($sp)
    ctx->pc = 0x16db90u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x16db94: 0xa7a20012  sh          $v0, 0x12($sp)
    ctx->pc = 0x16db94u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 18), (uint16_t)GPR_U32(ctx, 2));
    // 0x16db98: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x16DB98u;
    {
        const bool branch_taken_0x16db98 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x16DB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DB98u;
        // 0x16db9c: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16db98) {
            ctx->pc = 0x16DBA8u;
            goto label_16dba8;
        }
    }
    ctx->pc = 0x16DBA0u;
    // 0x16dba0: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x16dba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x16dba4: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x16dba4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_16dba8:
    // 0x16dba8: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x16DBA8u;
    {
        const bool branch_taken_0x16dba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16DBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DBA8u;
        // 0x16dbac: 0xa7a20014  sh          $v0, 0x14($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16dba8) {
            ctx->pc = 0x16DCE0u;
            goto label_16dce0;
        }
    }
    ctx->pc = 0x16DBB0u;
label_16dbb0:
    // 0x16dbb0: 0x27a30026  addiu       $v1, $sp, 0x26
    ctx->pc = 0x16dbb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 38));
    // 0x16dbb4: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x16dbb4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x16dbb8: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x16dbb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x16dbbc: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x16dbbcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x16dbc0: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x16dbc0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x16dbc4: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x16DBC4u;
    {
        const bool branch_taken_0x16dbc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16DBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DBC4u;
        // 0x16dbc8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16dbc4) {
            ctx->pc = 0x16DBD0u;
            goto label_16dbd0;
        }
    }
    ctx->pc = 0x16DBCCu;
    // 0x16dbcc: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x16dbccu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_16dbd0:
    // 0x16dbd0: 0x87a30014  lh          $v1, 0x14($sp)
    ctx->pc = 0x16dbd0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x16dbd4: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x16DBD4u;
    {
        const bool branch_taken_0x16dbd4 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x16DBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DBD4u;
        // 0x16dbd8: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16dbd4) {
            ctx->pc = 0x16DBE4u;
            goto label_16dbe4;
        }
    }
    ctx->pc = 0x16DBDCu;
    // 0x16dbdc: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x16dbdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x16dbe0: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x16dbe0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_16dbe4:
    // 0x16dbe4: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x16DBE4u;
    {
        const bool branch_taken_0x16dbe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16DBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DBE4u;
        // 0x16dbe8: 0xa7a20014  sh          $v0, 0x14($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16dbe4) {
            ctx->pc = 0x16DCE0u;
            goto label_16dce0;
        }
    }
    ctx->pc = 0x16DBECu;
label_16dbec:
    // 0x16dbec: 0x87a20014  lh          $v0, 0x14($sp)
    ctx->pc = 0x16dbecu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x16dbf0: 0x24420700  addiu       $v0, $v0, 0x700
    ctx->pc = 0x16dbf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1792));
    // 0x16dbf4: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x16DBF4u;
    {
        const bool branch_taken_0x16dbf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16DBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DBF4u;
        // 0x16dbf8: 0xa7a20014  sh          $v0, 0x14($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16dbf4) {
            ctx->pc = 0x16DCE0u;
            goto label_16dce0;
        }
    }
    ctx->pc = 0x16DBFCu;
label_16dbfc:
    // 0x16dbfc: 0x87a30012  lh          $v1, 0x12($sp)
    ctx->pc = 0x16dbfcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 18)));
    // 0x16dc00: 0x87a20014  lh          $v0, 0x14($sp)
    ctx->pc = 0x16dc00u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x16dc04: 0x24630a00  addiu       $v1, $v1, 0xA00
    ctx->pc = 0x16dc04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2560));
    // 0x16dc08: 0x24420700  addiu       $v0, $v0, 0x700
    ctx->pc = 0x16dc08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1792));
    // 0x16dc0c: 0xa7a30012  sh          $v1, 0x12($sp)
    ctx->pc = 0x16dc0cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 18), (uint16_t)GPR_U32(ctx, 3));
    // 0x16dc10: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x16DC10u;
    {
        const bool branch_taken_0x16dc10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16DC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DC10u;
        // 0x16dc14: 0xa7a20014  sh          $v0, 0x14($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16dc10) {
            ctx->pc = 0x16DCE0u;
            goto label_16dce0;
        }
    }
    ctx->pc = 0x16DC18u;
label_16dc18:
    // 0x16dc18: 0x8f8291d8  lw          $v0, -0x6E28($gp)
    ctx->pc = 0x16dc18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939096)));
    // 0x16dc1c: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x16DC1Cu;
    {
        const bool branch_taken_0x16dc1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16dc1c) {
            ctx->pc = 0x16DCE0u;
            goto label_16dce0;
        }
    }
    ctx->pc = 0x16DC24u;
    // 0x16dc24: 0x94420016  lhu         $v0, 0x16($v0)
    ctx->pc = 0x16dc24u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x16dc28: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x16DC28u;
    {
        const bool branch_taken_0x16dc28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16DC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DC28u;
        // 0x16dc2c: 0xa7a20026  sh          $v0, 0x26($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 38), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16dc28) {
            ctx->pc = 0x16DCE0u;
            goto label_16dce0;
        }
    }
    ctx->pc = 0x16DC30u;
label_16dc30:
    // 0x16dc30: 0x87a20012  lh          $v0, 0x12($sp)
    ctx->pc = 0x16dc30u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 18)));
    // 0x16dc34: 0x24420a00  addiu       $v0, $v0, 0xA00
    ctx->pc = 0x16dc34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2560));
    // 0x16dc38: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x16DC38u;
    {
        const bool branch_taken_0x16dc38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16DC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DC38u;
        // 0x16dc3c: 0xa7a20012  sh          $v0, 0x12($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 18), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16dc38) {
            ctx->pc = 0x16DCE0u;
            goto label_16dce0;
        }
    }
    ctx->pc = 0x16DC40u;
label_16dc40:
    // 0x16dc40: 0x8f8291d8  lw          $v0, -0x6E28($gp)
    ctx->pc = 0x16dc40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939096)));
    // 0x16dc44: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x16DC44u;
    {
        const bool branch_taken_0x16dc44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16DC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DC44u;
        // 0x16dc48: 0x27a30026  addiu       $v1, $sp, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 38));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16dc44) {
            ctx->pc = 0x16DC54u;
            goto label_16dc54;
        }
    }
    ctx->pc = 0x16DC4Cu;
    // 0x16dc4c: 0x94420016  lhu         $v0, 0x16($v0)
    ctx->pc = 0x16dc4cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x16dc50: 0xa7a20026  sh          $v0, 0x26($sp)
    ctx->pc = 0x16dc50u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 38), (uint16_t)GPR_U32(ctx, 2));
label_16dc54:
    // 0x16dc54: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x16dc54u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x16dc58: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x16dc58u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x16dc5c: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x16dc5cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x16dc60: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x16dc60u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x16dc64: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x16DC64u;
    {
        const bool branch_taken_0x16dc64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16DC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DC64u;
        // 0x16dc68: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16dc64) {
            ctx->pc = 0x16DC70u;
            goto label_16dc70;
        }
    }
    ctx->pc = 0x16DC6Cu;
    // 0x16dc6c: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x16dc6cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_16dc70:
    // 0x16dc70: 0x87a30012  lh          $v1, 0x12($sp)
    ctx->pc = 0x16dc70u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 18)));
    // 0x16dc74: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x16DC74u;
    {
        const bool branch_taken_0x16dc74 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x16DC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DC74u;
        // 0x16dc78: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16dc74) {
            ctx->pc = 0x16DC84u;
            goto label_16dc84;
        }
    }
    ctx->pc = 0x16DC7Cu;
    // 0x16dc7c: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x16dc7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x16dc80: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x16dc80u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_16dc84:
    // 0x16dc84: 0x87a30014  lh          $v1, 0x14($sp)
    ctx->pc = 0x16dc84u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x16dc88: 0xa7a20012  sh          $v0, 0x12($sp)
    ctx->pc = 0x16dc88u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 18), (uint16_t)GPR_U32(ctx, 2));
    // 0x16dc8c: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x16DC8Cu;
    {
        const bool branch_taken_0x16dc8c = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x16DC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DC8Cu;
        // 0x16dc90: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16dc8c) {
            ctx->pc = 0x16DC9Cu;
            goto label_16dc9c;
        }
    }
    ctx->pc = 0x16DC94u;
    // 0x16dc94: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x16dc94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x16dc98: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x16dc98u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_16dc9c:
    // 0x16dc9c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x16DC9Cu;
    {
        const bool branch_taken_0x16dc9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16DCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DC9Cu;
        // 0x16dca0: 0xa7a20014  sh          $v0, 0x14($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16dc9c) {
            ctx->pc = 0x16DCE0u;
            goto label_16dce0;
        }
    }
    ctx->pc = 0x16DCA4u;
label_16dca4:
    // 0x16dca4: 0x87a20014  lh          $v0, 0x14($sp)
    ctx->pc = 0x16dca4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x16dca8: 0x8f8391d8  lw          $v1, -0x6E28($gp)
    ctx->pc = 0x16dca8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939096)));
    // 0x16dcac: 0x24420700  addiu       $v0, $v0, 0x700
    ctx->pc = 0x16dcacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1792));
    // 0x16dcb0: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x16DCB0u;
    {
        const bool branch_taken_0x16dcb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x16DCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DCB0u;
        // 0x16dcb4: 0xa7a20014  sh          $v0, 0x14($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16dcb0) {
            ctx->pc = 0x16DCE0u;
            goto label_16dce0;
        }
    }
    ctx->pc = 0x16DCB8u;
    // 0x16dcb8: 0x94620016  lhu         $v0, 0x16($v1)
    ctx->pc = 0x16dcb8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 22)));
    // 0x16dcbc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x16DCBCu;
    {
        const bool branch_taken_0x16dcbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16DCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DCBCu;
        // 0x16dcc0: 0xa7a20026  sh          $v0, 0x26($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 38), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16dcbc) {
            ctx->pc = 0x16DCE0u;
            goto label_16dce0;
        }
    }
    ctx->pc = 0x16DCC4u;
label_16dcc4:
    // 0x16dcc4: 0x87a20012  lh          $v0, 0x12($sp)
    ctx->pc = 0x16dcc4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 18)));
    // 0x16dcc8: 0x8f8391d8  lw          $v1, -0x6E28($gp)
    ctx->pc = 0x16dcc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939096)));
    // 0x16dccc: 0x24420a00  addiu       $v0, $v0, 0xA00
    ctx->pc = 0x16dcccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2560));
    // 0x16dcd0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x16DCD0u;
    {
        const bool branch_taken_0x16dcd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x16DCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DCD0u;
        // 0x16dcd4: 0xa7a20012  sh          $v0, 0x12($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 18), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16dcd0) {
            ctx->pc = 0x16DCE0u;
            goto label_16dce0;
        }
    }
    ctx->pc = 0x16DCD8u;
    // 0x16dcd8: 0x94620016  lhu         $v0, 0x16($v1)
    ctx->pc = 0x16dcd8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 22)));
    // 0x16dcdc: 0xa7a20026  sh          $v0, 0x26($sp)
    ctx->pc = 0x16dcdcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 38), (uint16_t)GPR_U32(ctx, 2));
label_16dce0:
    // 0x16dce0: 0x3c070026  lui         $a3, 0x26
    ctx->pc = 0x16dce0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)38 << 16));
    // 0x16dce4: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x16dce4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x16dce8: 0x24e7d938  addiu       $a3, $a3, -0x26C8
    ctx->pc = 0x16dce8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294957368));
    // 0x16dcec: 0xc050d50  jal         func_143540
    ctx->pc = 0x16DCECu;
    SET_GPR_U32(ctx, 31, 0x16DCF4u);
    ctx->pc = 0x16DCF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16DCECu;
    // 0x16dcf0: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143540u, 0x16DCECu, 0x16DCF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DCF4u;
label_16dcf4:
    // 0x16dcf4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16dcf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16dcf8: 0x3e00008  jr          $ra
    ctx->pc = 0x16DCF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16DCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DCF8u;
        // 0x16dcfc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16DCF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16DD00u;
}
