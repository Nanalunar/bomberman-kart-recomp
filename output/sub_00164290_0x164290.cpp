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

// Function: sub_00164290
// Address: 0x164290 - 0x164c60
void sub_00164290_0x164290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00164290_0x164290");
#endif

    switch (ctx->pc) {
        case 0x1642c0u: goto label_1642c0;
        case 0x1642d8u: goto label_1642d8;
        case 0x1642f0u: goto label_1642f0;
        case 0x1642f8u: goto label_1642f8;
        case 0x164318u: goto label_164318;
        case 0x1643b0u: goto label_1643b0;
        case 0x164454u: goto label_164454;
        case 0x164464u: goto label_164464;
        case 0x16447cu: goto label_16447c;
        case 0x164488u: goto label_164488;
        case 0x1644a8u: goto label_1644a8;
        case 0x164540u: goto label_164540;
        case 0x1645ecu: goto label_1645ec;
        case 0x1645f8u: goto label_1645f8;
        case 0x164600u: goto label_164600;
        case 0x164620u: goto label_164620;
        case 0x1646b8u: goto label_1646b8;
        case 0x16477cu: goto label_16477c;
        case 0x164788u: goto label_164788;
        case 0x164790u: goto label_164790;
        case 0x1647acu: goto label_1647ac;
        case 0x16483cu: goto label_16483c;
        case 0x164844u: goto label_164844;
        case 0x16487cu: goto label_16487c;
        case 0x164884u: goto label_164884;
        case 0x16488cu: goto label_16488c;
        case 0x164894u: goto label_164894;
        case 0x16489cu: goto label_16489c;
        case 0x1648a4u: goto label_1648a4;
        case 0x1648acu: goto label_1648ac;
        case 0x1648b4u: goto label_1648b4;
        case 0x1648c0u: goto label_1648c0;
        case 0x1648dcu: goto label_1648dc;
        case 0x164964u: goto label_164964;
        case 0x16496cu: goto label_16496c;
        case 0x164978u: goto label_164978;
        case 0x164980u: goto label_164980;
        case 0x16499cu: goto label_16499c;
        case 0x164a2cu: goto label_164a2c;
        case 0x164a38u: goto label_164a38;
        case 0x164a40u: goto label_164a40;
        case 0x164a5cu: goto label_164a5c;
        case 0x164aecu: goto label_164aec;
        case 0x164af4u: goto label_164af4;
        case 0x164afcu: goto label_164afc;
        case 0x164b28u: goto label_164b28;
        case 0x164b30u: goto label_164b30;
        case 0x164b50u: goto label_164b50;
        default: break;
    }

    ctx->pc = 0x164290u;

    // 0x164290: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x164290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x164294: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x164294u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x164298: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x164298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x16429c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x16429cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1642a0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1642a0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1642a4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1642a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1642a8: 0x2413ffd0  addiu       $s3, $zero, -0x30
    ctx->pc = 0x1642a8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967248));
    // 0x1642ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1642acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1642b0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1642b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1642b4: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x1642b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1642b8: 0x8c8214e0  lw          $v0, 0x14E0($a0)
    ctx->pc = 0x1642b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 5344)));
    // 0x1642bc: 0x2450fffe  addiu       $s0, $v0, -0x2
    ctx->pc = 0x1642bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_1642c0:
    // 0x1642c0: 0x6000123  bltz        $s0, . + 4 + (0x123 << 2)
    ctx->pc = 0x1642C0u;
    {
        const bool branch_taken_0x1642c0 = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x1642C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1642C0u;
        // 0x1642c4: 0x2a010010  slti        $at, $s0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)16) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1642c0) {
            ctx->pc = 0x164750u;
            goto label_164750;
        }
    }
    ctx->pc = 0x1642C8u;
    // 0x1642c8: 0x10200121  beqz        $at, . + 4 + (0x121 << 2)
    ctx->pc = 0x1642C8u;
    {
        const bool branch_taken_0x1642c8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1642c8) {
            ctx->pc = 0x164750u;
            goto label_164750;
        }
    }
    ctx->pc = 0x1642D0u;
    // 0x1642d0: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1642D0u;
    SET_GPR_U32(ctx, 31, 0x1642D8u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1642D0u, 0x1642D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1642D8u;
label_1642d8:
    // 0x1642d8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1642d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1642dc: 0x26840dd4  addiu       $a0, $s4, 0xDD4
    ctx->pc = 0x1642dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 3540));
    // 0x1642e0: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x1642e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x1642e4: 0x90527119  lbu         $s2, 0x7119($v0)
    ctx->pc = 0x1642e4u;
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 28953)));
    // 0x1642e8: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1642E8u;
    SET_GPR_U32(ctx, 31, 0x1642F0u);
    ctx->pc = 0x1642ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1642E8u;
    // 0x1642ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1642E8u, 0x1642F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1642F0u;
label_1642f0:
    // 0x1642f0: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1642F0u;
    SET_GPR_U32(ctx, 31, 0x1642F8u);
    ctx->pc = 0x1642F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1642F0u;
    // 0x1642f4: 0x26840dd4  addiu       $a0, $s4, 0xDD4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 3540));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1642F0u, 0x1642F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1642F8u;
label_1642f8:
    // 0x1642f8: 0x8e840414  lw          $a0, 0x414($s4)
    ctx->pc = 0x1642f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1044)));
    // 0x1642fc: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1642fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x164300: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x164300u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x164304: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x164304u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x164308: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x164308u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x16430c: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x16430cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x164310: 0x24660418  addiu       $a2, $v1, 0x418
    ctx->pc = 0x164310u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 1048));
    // 0x164314: 0x0  nop
    ctx->pc = 0x164314u;
    // NOP
label_164318:
    // 0x164318: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x164318u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16431c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x16431cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x164320: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x164320u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x164324: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x164324u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x164328: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x164328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x16432c: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x16432cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x164330: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x164330u;
    {
        const bool branch_taken_0x164330 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x164334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164330u;
        // 0x164334: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164330) {
            ctx->pc = 0x164318u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_164318;
        }
    }
    ctx->pc = 0x164338u;
    // 0x164338: 0x8e8214dc  lw          $v0, 0x14DC($s4)
    ctx->pc = 0x164338u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 5340)));
    // 0x16433c: 0x1602001c  bne         $s0, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x16433Cu;
    {
        const bool branch_taken_0x16433c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x16433c) {
            ctx->pc = 0x1643B0u;
            goto label_1643b0;
        }
    }
    ctx->pc = 0x164344u;
    // 0x164344: 0x8e8214f0  lw          $v0, 0x14F0($s4)
    ctx->pc = 0x164344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 5360)));
    // 0x164348: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x164348u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x16434c: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x16434Cu;
    {
        const bool branch_taken_0x16434c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16434c) {
            ctx->pc = 0x1643B0u;
            goto label_1643b0;
        }
    }
    ctx->pc = 0x164354u;
    // 0x164354: 0x8e820414  lw          $v0, 0x414($s4)
    ctx->pc = 0x164354u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1044)));
    // 0x164358: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x164358u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x16435c: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x16435cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x164360: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x164360u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x164364: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x164364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x164368: 0xa0440a18  sb          $a0, 0xA18($v0)
    ctx->pc = 0x164368u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2584), (uint8_t)GPR_U32(ctx, 4));
    // 0x16436c: 0x8e820414  lw          $v0, 0x414($s4)
    ctx->pc = 0x16436cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1044)));
    // 0x164370: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x164370u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x164374: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x164374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x164378: 0xa0440a19  sb          $a0, 0xA19($v0)
    ctx->pc = 0x164378u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2585), (uint8_t)GPR_U32(ctx, 4));
    // 0x16437c: 0x8e820414  lw          $v0, 0x414($s4)
    ctx->pc = 0x16437cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1044)));
    // 0x164380: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x164380u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x164384: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x164384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x164388: 0xa0440a1a  sb          $a0, 0xA1A($v0)
    ctx->pc = 0x164388u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2586), (uint8_t)GPR_U32(ctx, 4));
    // 0x16438c: 0x8e820414  lw          $v0, 0x414($s4)
    ctx->pc = 0x16438cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1044)));
    // 0x164390: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x164390u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x164394: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x164394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x164398: 0xa0440a1b  sb          $a0, 0xA1B($v0)
    ctx->pc = 0x164398u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2587), (uint8_t)GPR_U32(ctx, 4));
    // 0x16439c: 0x8e820414  lw          $v0, 0x414($s4)
    ctx->pc = 0x16439cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1044)));
    // 0x1643a0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1643a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1643a4: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x1643a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x1643a8: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1643A8u;
    {
        const bool branch_taken_0x1643a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1643ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1643A8u;
        // 0x1643ac: 0xac430a1c  sw          $v1, 0xA1C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 2588), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1643a8) {
            ctx->pc = 0x16440Cu;
            goto label_16440c;
        }
    }
    ctx->pc = 0x1643B0u;
label_1643b0:
    // 0x1643b0: 0x8e820414  lw          $v0, 0x414($s4)
    ctx->pc = 0x1643b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1044)));
    // 0x1643b4: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1643b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1643b8: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x1643b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1643bc: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1643bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1643c0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1643c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1643c4: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x1643c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x1643c8: 0xa0450a18  sb          $a1, 0xA18($v0)
    ctx->pc = 0x1643c8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2584), (uint8_t)GPR_U32(ctx, 5));
    // 0x1643cc: 0x8e820414  lw          $v0, 0x414($s4)
    ctx->pc = 0x1643ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1044)));
    // 0x1643d0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1643d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1643d4: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x1643d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x1643d8: 0xa0450a19  sb          $a1, 0xA19($v0)
    ctx->pc = 0x1643d8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2585), (uint8_t)GPR_U32(ctx, 5));
    // 0x1643dc: 0x8e820414  lw          $v0, 0x414($s4)
    ctx->pc = 0x1643dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1044)));
    // 0x1643e0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1643e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1643e4: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x1643e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x1643e8: 0xa0450a1a  sb          $a1, 0xA1A($v0)
    ctx->pc = 0x1643e8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2586), (uint8_t)GPR_U32(ctx, 5));
    // 0x1643ec: 0x8e820414  lw          $v0, 0x414($s4)
    ctx->pc = 0x1643ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1044)));
    // 0x1643f0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1643f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1643f4: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x1643f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x1643f8: 0xa0440a1b  sb          $a0, 0xA1B($v0)
    ctx->pc = 0x1643f8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2587), (uint8_t)GPR_U32(ctx, 4));
    // 0x1643fc: 0x8e820414  lw          $v0, 0x414($s4)
    ctx->pc = 0x1643fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1044)));
    // 0x164400: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x164400u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x164404: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x164404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x164408: 0xac430a1c  sw          $v1, 0xA1C($v0)
    ctx->pc = 0x164408u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 2588), GPR_U32(ctx, 3));
label_16440c:
    // 0x16440c: 0x0  nop
    ctx->pc = 0x16440cu;
    // NOP
    // 0x164410: 0x868214ec  lh          $v0, 0x14EC($s4)
    ctx->pc = 0x164410u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 5356)));
    // 0x164414: 0x8e830414  lw          $v1, 0x414($s4)
    ctx->pc = 0x164414u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1044)));
    // 0x164418: 0x26840dd4  addiu       $a0, $s4, 0xDD4
    ctx->pc = 0x164418u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 3540));
    // 0x16441c: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x16441cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x164420: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x164420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x164424: 0x23100  sll         $a2, $v0, 4
    ctx->pc = 0x164424u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x164428: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x164428u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x16442c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16442cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x164430: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x164430u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x164434: 0x2821821  addu        $v1, $s4, $v0
    ctx->pc = 0x164434u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x164438: 0x8462041c  lh          $v0, 0x41C($v1)
    ctx->pc = 0x164438u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1052)));
    // 0x16443c: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x16443cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x164440: 0xa462041c  sh          $v0, 0x41C($v1)
    ctx->pc = 0x164440u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1052), (uint16_t)GPR_U32(ctx, 2));
    // 0x164444: 0x8e820414  lw          $v0, 0x414($s4)
    ctx->pc = 0x164444u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1044)));
    // 0x164448: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x164448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x16444c: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x16444Cu;
    SET_GPR_U32(ctx, 31, 0x164454u);
    ctx->pc = 0x164450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16444Cu;
    // 0x164450: 0xae820414  sw          $v0, 0x414($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 1044), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x16444Cu, 0x164454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164454u;
label_164454:
    // 0x164454: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x164454u;
    {
        const bool branch_taken_0x164454 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x164458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164454u;
        // 0x164458: 0x26840dd4  addiu       $a0, $s4, 0xDD4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 3540));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164454) {
            ctx->pc = 0x16446Cu;
            goto label_16446c;
        }
    }
    ctx->pc = 0x16445Cu;
    // 0x16445c: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x16445Cu;
    SET_GPR_U32(ctx, 31, 0x164464u);
    ctx->pc = 0x164460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16445Cu;
    // 0x164460: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x16445Cu, 0x164464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164464u;
label_164464:
    // 0x164464: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x164464u;
    {
        const bool branch_taken_0x164464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x164464) {
            ctx->pc = 0x16447Cu;
            goto label_16447c;
        }
    }
    ctx->pc = 0x16446Cu;
label_16446c:
    // 0x16446c: 0x0  nop
    ctx->pc = 0x16446cu;
    // NOP
    // 0x164470: 0x26840dd4  addiu       $a0, $s4, 0xDD4
    ctx->pc = 0x164470u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 3540));
    // 0x164474: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x164474u;
    SET_GPR_U32(ctx, 31, 0x16447Cu);
    ctx->pc = 0x164478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164474u;
    // 0x164478: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x164474u, 0x16447Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16447Cu;
label_16447c:
    // 0x16447c: 0x0  nop
    ctx->pc = 0x16447cu;
    // NOP
    // 0x164480: 0xc050acc  jal         func_142B30
    ctx->pc = 0x164480u;
    SET_GPR_U32(ctx, 31, 0x164488u);
    ctx->pc = 0x164484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164480u;
    // 0x164484: 0x26840dd4  addiu       $a0, $s4, 0xDD4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 3540));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x164480u, 0x164488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164488u;
label_164488:
    // 0x164488: 0x8e840414  lw          $a0, 0x414($s4)
    ctx->pc = 0x164488u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1044)));
    // 0x16448c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x16448cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x164490: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x164490u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x164494: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x164494u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x164498: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x164498u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x16449c: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x16449cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x1644a0: 0x24660418  addiu       $a2, $v1, 0x418
    ctx->pc = 0x1644a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 1048));
    // 0x1644a4: 0x0  nop
    ctx->pc = 0x1644a4u;
    // NOP
label_1644a8:
    // 0x1644a8: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x1644a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1644ac: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1644acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1644b0: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x1644b0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1644b4: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x1644b4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1644b8: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1644b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1644bc: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x1644bcu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1644c0: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1644C0u;
    {
        const bool branch_taken_0x1644c0 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1644C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1644C0u;
        // 0x1644c4: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1644c0) {
            ctx->pc = 0x1644A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1644a8;
        }
    }
    ctx->pc = 0x1644C8u;
    // 0x1644c8: 0x8e8214dc  lw          $v0, 0x14DC($s4)
    ctx->pc = 0x1644c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 5340)));
    // 0x1644cc: 0x1602001c  bne         $s0, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1644CCu;
    {
        const bool branch_taken_0x1644cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x1644cc) {
            ctx->pc = 0x164540u;
            goto label_164540;
        }
    }
    ctx->pc = 0x1644D4u;
    // 0x1644d4: 0x8e8214f0  lw          $v0, 0x14F0($s4)
    ctx->pc = 0x1644d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 5360)));
    // 0x1644d8: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x1644d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x1644dc: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1644DCu;
    {
        const bool branch_taken_0x1644dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1644dc) {
            ctx->pc = 0x164540u;
            goto label_164540;
        }
    }
    ctx->pc = 0x1644E4u;
    // 0x1644e4: 0x8e820414  lw          $v0, 0x414($s4)
    ctx->pc = 0x1644e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1044)));
    // 0x1644e8: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x1644e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1644ec: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1644ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1644f0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1644f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1644f4: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x1644f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x1644f8: 0xa0440a18  sb          $a0, 0xA18($v0)
    ctx->pc = 0x1644f8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2584), (uint8_t)GPR_U32(ctx, 4));
    // 0x1644fc: 0x8e820414  lw          $v0, 0x414($s4)
    ctx->pc = 0x1644fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1044)));
    // 0x164500: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x164500u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x164504: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x164504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x164508: 0xa0440a19  sb          $a0, 0xA19($v0)
    ctx->pc = 0x164508u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2585), (uint8_t)GPR_U32(ctx, 4));
    // 0x16450c: 0x8e820414  lw          $v0, 0x414($s4)
    ctx->pc = 0x16450cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1044)));
    // 0x164510: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x164510u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x164514: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x164514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x164518: 0xa0440a1a  sb          $a0, 0xA1A($v0)
    ctx->pc = 0x164518u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2586), (uint8_t)GPR_U32(ctx, 4));
    // 0x16451c: 0x8e820414  lw          $v0, 0x414($s4)
    ctx->pc = 0x16451cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1044)));
    // 0x164520: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x164520u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x164524: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x164524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x164528: 0xa0440a1b  sb          $a0, 0xA1B($v0)
    ctx->pc = 0x164528u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2587), (uint8_t)GPR_U32(ctx, 4));
    // 0x16452c: 0x8e820414  lw          $v0, 0x414($s4)
    ctx->pc = 0x16452cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1044)));
    // 0x164530: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x164530u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x164534: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x164534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x164538: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x164538u;
    {
        const bool branch_taken_0x164538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16453Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164538u;
        // 0x16453c: 0xac430a1c  sw          $v1, 0xA1C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 2588), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164538) {
            ctx->pc = 0x16459Cu;
            goto label_16459c;
        }
    }
    ctx->pc = 0x164540u;
label_164540:
    // 0x164540: 0x8e820414  lw          $v0, 0x414($s4)
    ctx->pc = 0x164540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1044)));
    // 0x164544: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x164544u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x164548: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x164548u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x16454c: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x16454cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x164550: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x164550u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x164554: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x164554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x164558: 0xa0450a18  sb          $a1, 0xA18($v0)
    ctx->pc = 0x164558u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2584), (uint8_t)GPR_U32(ctx, 5));
    // 0x16455c: 0x8e820414  lw          $v0, 0x414($s4)
    ctx->pc = 0x16455cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1044)));
    // 0x164560: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x164560u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x164564: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x164564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x164568: 0xa0450a19  sb          $a1, 0xA19($v0)
    ctx->pc = 0x164568u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2585), (uint8_t)GPR_U32(ctx, 5));
    // 0x16456c: 0x8e820414  lw          $v0, 0x414($s4)
    ctx->pc = 0x16456cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1044)));
    // 0x164570: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x164570u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x164574: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x164574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x164578: 0xa0450a1a  sb          $a1, 0xA1A($v0)
    ctx->pc = 0x164578u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2586), (uint8_t)GPR_U32(ctx, 5));
    // 0x16457c: 0x8e820414  lw          $v0, 0x414($s4)
    ctx->pc = 0x16457cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1044)));
    // 0x164580: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x164580u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x164584: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x164584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x164588: 0xa0440a1b  sb          $a0, 0xA1B($v0)
    ctx->pc = 0x164588u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2587), (uint8_t)GPR_U32(ctx, 4));
    // 0x16458c: 0x8e820414  lw          $v0, 0x414($s4)
    ctx->pc = 0x16458cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1044)));
    // 0x164590: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x164590u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x164594: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x164594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x164598: 0xac430a1c  sw          $v1, 0xA1C($v0)
    ctx->pc = 0x164598u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 2588), GPR_U32(ctx, 3));
label_16459c:
    // 0x16459c: 0x0  nop
    ctx->pc = 0x16459cu;
    // NOP
    // 0x1645a0: 0x868314ec  lh          $v1, 0x14EC($s4)
    ctx->pc = 0x1645a0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 5356)));
    // 0x1645a4: 0x8e840414  lw          $a0, 0x414($s4)
    ctx->pc = 0x1645a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1044)));
    // 0x1645a8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1645a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1645ac: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x1645acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x1645b0: 0x32900  sll         $a1, $v1, 4
    ctx->pc = 0x1645b0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1645b4: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1645b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1645b8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1645b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1645bc: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1645bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1645c0: 0x2832021  addu        $a0, $s4, $v1
    ctx->pc = 0x1645c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x1645c4: 0x8483041c  lh          $v1, 0x41C($a0)
    ctx->pc = 0x1645c4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 1052)));
    // 0x1645c8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1645c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1645cc: 0xa483041c  sh          $v1, 0x41C($a0)
    ctx->pc = 0x1645ccu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 1052), (uint16_t)GPR_U32(ctx, 3));
    // 0x1645d0: 0x8e830414  lw          $v1, 0x414($s4)
    ctx->pc = 0x1645d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1044)));
    // 0x1645d4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1645d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1645d8: 0x1642005d  bne         $s2, $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x1645D8u;
    {
        const bool branch_taken_0x1645d8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x1645DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1645D8u;
        // 0x1645dc: 0xae830414  sw          $v1, 0x414($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 1044), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1645d8) {
            ctx->pc = 0x164750u;
            goto label_164750;
        }
    }
    ctx->pc = 0x1645E0u;
    // 0x1645e0: 0x26840dd4  addiu       $a0, $s4, 0xDD4
    ctx->pc = 0x1645e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 3540));
    // 0x1645e4: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1645E4u;
    SET_GPR_U32(ctx, 31, 0x1645ECu);
    ctx->pc = 0x1645E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1645E4u;
    // 0x1645e8: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1645E4u, 0x1645ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1645ECu;
label_1645ec:
    // 0x1645ec: 0x26840dd4  addiu       $a0, $s4, 0xDD4
    ctx->pc = 0x1645ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 3540));
    // 0x1645f0: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x1645F0u;
    SET_GPR_U32(ctx, 31, 0x1645F8u);
    ctx->pc = 0x1645F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1645F0u;
    // 0x1645f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x1645F0u, 0x1645F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1645F8u;
label_1645f8:
    // 0x1645f8: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1645F8u;
    SET_GPR_U32(ctx, 31, 0x164600u);
    ctx->pc = 0x1645FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1645F8u;
    // 0x1645fc: 0x26840dd4  addiu       $a0, $s4, 0xDD4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 3540));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1645F8u, 0x164600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164600u;
label_164600:
    // 0x164600: 0x8e840414  lw          $a0, 0x414($s4)
    ctx->pc = 0x164600u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1044)));
    // 0x164604: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x164604u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x164608: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x164608u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x16460c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x16460cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x164610: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x164610u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x164614: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x164614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x164618: 0x24660418  addiu       $a2, $v1, 0x418
    ctx->pc = 0x164618u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 1048));
    // 0x16461c: 0x0  nop
    ctx->pc = 0x16461cu;
    // NOP
label_164620:
    // 0x164620: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x164620u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x164624: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x164624u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x164628: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x164628u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x16462c: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x16462cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x164630: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x164630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x164634: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x164634u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x164638: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x164638u;
    {
        const bool branch_taken_0x164638 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x16463Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164638u;
        // 0x16463c: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164638) {
            ctx->pc = 0x164620u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_164620;
        }
    }
    ctx->pc = 0x164640u;
    // 0x164640: 0x8e8214dc  lw          $v0, 0x14DC($s4)
    ctx->pc = 0x164640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 5340)));
    // 0x164644: 0x1602001c  bne         $s0, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x164644u;
    {
        const bool branch_taken_0x164644 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x164644) {
            ctx->pc = 0x1646B8u;
            goto label_1646b8;
        }
    }
    ctx->pc = 0x16464Cu;
    // 0x16464c: 0x8e8214f0  lw          $v0, 0x14F0($s4)
    ctx->pc = 0x16464cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 5360)));
    // 0x164650: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x164650u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x164654: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x164654u;
    {
        const bool branch_taken_0x164654 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x164654) {
            ctx->pc = 0x1646B8u;
            goto label_1646b8;
        }
    }
    ctx->pc = 0x16465Cu;
    // 0x16465c: 0x8e820414  lw          $v0, 0x414($s4)
    ctx->pc = 0x16465cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1044)));
    // 0x164660: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x164660u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x164664: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x164664u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x164668: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x164668u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x16466c: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x16466cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x164670: 0xa0440a18  sb          $a0, 0xA18($v0)
    ctx->pc = 0x164670u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2584), (uint8_t)GPR_U32(ctx, 4));
    // 0x164674: 0x8e820414  lw          $v0, 0x414($s4)
    ctx->pc = 0x164674u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1044)));
    // 0x164678: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x164678u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x16467c: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x16467cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x164680: 0xa0440a19  sb          $a0, 0xA19($v0)
    ctx->pc = 0x164680u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2585), (uint8_t)GPR_U32(ctx, 4));
    // 0x164684: 0x8e820414  lw          $v0, 0x414($s4)
    ctx->pc = 0x164684u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1044)));
    // 0x164688: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x164688u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x16468c: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x16468cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x164690: 0xa0440a1a  sb          $a0, 0xA1A($v0)
    ctx->pc = 0x164690u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2586), (uint8_t)GPR_U32(ctx, 4));
    // 0x164694: 0x8e820414  lw          $v0, 0x414($s4)
    ctx->pc = 0x164694u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1044)));
    // 0x164698: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x164698u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x16469c: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x16469cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x1646a0: 0xa0440a1b  sb          $a0, 0xA1B($v0)
    ctx->pc = 0x1646a0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2587), (uint8_t)GPR_U32(ctx, 4));
    // 0x1646a4: 0x8e820414  lw          $v0, 0x414($s4)
    ctx->pc = 0x1646a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1044)));
    // 0x1646a8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1646a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1646ac: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x1646acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x1646b0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1646B0u;
    {
        const bool branch_taken_0x1646b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1646B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1646B0u;
        // 0x1646b4: 0xac430a1c  sw          $v1, 0xA1C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 2588), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1646b0) {
            ctx->pc = 0x164714u;
            goto label_164714;
        }
    }
    ctx->pc = 0x1646B8u;
label_1646b8:
    // 0x1646b8: 0x8e820414  lw          $v0, 0x414($s4)
    ctx->pc = 0x1646b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1044)));
    // 0x1646bc: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1646bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1646c0: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x1646c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1646c4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1646c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1646c8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1646c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1646cc: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x1646ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x1646d0: 0xa0450a18  sb          $a1, 0xA18($v0)
    ctx->pc = 0x1646d0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2584), (uint8_t)GPR_U32(ctx, 5));
    // 0x1646d4: 0x8e820414  lw          $v0, 0x414($s4)
    ctx->pc = 0x1646d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1044)));
    // 0x1646d8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1646d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1646dc: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x1646dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x1646e0: 0xa0450a19  sb          $a1, 0xA19($v0)
    ctx->pc = 0x1646e0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2585), (uint8_t)GPR_U32(ctx, 5));
    // 0x1646e4: 0x8e820414  lw          $v0, 0x414($s4)
    ctx->pc = 0x1646e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1044)));
    // 0x1646e8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1646e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1646ec: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x1646ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x1646f0: 0xa0450a1a  sb          $a1, 0xA1A($v0)
    ctx->pc = 0x1646f0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2586), (uint8_t)GPR_U32(ctx, 5));
    // 0x1646f4: 0x8e820414  lw          $v0, 0x414($s4)
    ctx->pc = 0x1646f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1044)));
    // 0x1646f8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1646f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1646fc: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x1646fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x164700: 0xa0440a1b  sb          $a0, 0xA1B($v0)
    ctx->pc = 0x164700u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2587), (uint8_t)GPR_U32(ctx, 4));
    // 0x164704: 0x8e820414  lw          $v0, 0x414($s4)
    ctx->pc = 0x164704u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1044)));
    // 0x164708: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x164708u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x16470c: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x16470cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x164710: 0xac430a1c  sw          $v1, 0xA1C($v0)
    ctx->pc = 0x164710u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 2588), GPR_U32(ctx, 3));
label_164714:
    // 0x164714: 0x0  nop
    ctx->pc = 0x164714u;
    // NOP
    // 0x164718: 0x868214ec  lh          $v0, 0x14EC($s4)
    ctx->pc = 0x164718u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 5356)));
    // 0x16471c: 0x8e830414  lw          $v1, 0x414($s4)
    ctx->pc = 0x16471cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1044)));
    // 0x164720: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x164720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x164724: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x164724u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x164728: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x164728u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x16472c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16472cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x164730: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x164730u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x164734: 0x2821821  addu        $v1, $s4, $v0
    ctx->pc = 0x164734u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x164738: 0x8462041c  lh          $v0, 0x41C($v1)
    ctx->pc = 0x164738u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1052)));
    // 0x16473c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x16473cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x164740: 0xa462041c  sh          $v0, 0x41C($v1)
    ctx->pc = 0x164740u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1052), (uint16_t)GPR_U32(ctx, 2));
    // 0x164744: 0x8e820414  lw          $v0, 0x414($s4)
    ctx->pc = 0x164744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1044)));
    // 0x164748: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x164748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x16474c: 0xae820414  sw          $v0, 0x414($s4)
    ctx->pc = 0x16474cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 1044), GPR_U32(ctx, 2));
label_164750:
    // 0x164750: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x164750u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x164754: 0x2a220008  slti        $v0, $s1, 0x8
    ctx->pc = 0x164754u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x164758: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x164758u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x16475c: 0x1440fed8  bnez        $v0, . + 4 + (-0x128 << 2)
    ctx->pc = 0x16475Cu;
    {
        const bool branch_taken_0x16475c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x164760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16475Cu;
        // 0x164760: 0x26730030  addiu       $s3, $s3, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16475c) {
            ctx->pc = 0x1642C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1642c0;
        }
    }
    ctx->pc = 0x164764u;
    // 0x164764: 0x8e8214f8  lw          $v0, 0x14F8($s4)
    ctx->pc = 0x164764u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 5368)));
    // 0x164768: 0x1040007e  beqz        $v0, . + 4 + (0x7E << 2)
    ctx->pc = 0x164768u;
    {
        const bool branch_taken_0x164768 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16476Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164768u;
        // 0x16476c: 0x26840dd4  addiu       $a0, $s4, 0xDD4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 3540));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164768) {
            ctx->pc = 0x164964u;
            goto label_164964;
        }
    }
    ctx->pc = 0x164770u;
    // 0x164770: 0x26840dd4  addiu       $a0, $s4, 0xDD4
    ctx->pc = 0x164770u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 3540));
    // 0x164774: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x164774u;
    SET_GPR_U32(ctx, 31, 0x16477Cu);
    ctx->pc = 0x164778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164774u;
    // 0x164778: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x164774u, 0x16477Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16477Cu;
label_16477c:
    // 0x16477c: 0x8e8514dc  lw          $a1, 0x14DC($s4)
    ctx->pc = 0x16477cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 5340)));
    // 0x164780: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x164780u;
    SET_GPR_U32(ctx, 31, 0x164788u);
    ctx->pc = 0x164784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164780u;
    // 0x164784: 0x26840dd4  addiu       $a0, $s4, 0xDD4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 3540));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x164780u, 0x164788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164788u;
label_164788:
    // 0x164788: 0xc050acc  jal         func_142B30
    ctx->pc = 0x164788u;
    SET_GPR_U32(ctx, 31, 0x164790u);
    ctx->pc = 0x16478Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164788u;
    // 0x16478c: 0x26840dd4  addiu       $a0, $s4, 0xDD4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 3540));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x164788u, 0x164790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164790u;
label_164790:
    // 0x164790: 0x8e840010  lw          $a0, 0x10($s4)
    ctx->pc = 0x164790u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x164794: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x164794u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x164798: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x164798u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x16479c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x16479cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1647a0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1647a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1647a4: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x1647a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x1647a8: 0x24660014  addiu       $a2, $v1, 0x14
    ctx->pc = 0x1647a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 20));
label_1647ac:
    // 0x1647ac: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x1647acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1647b0: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1647b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1647b4: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x1647b4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1647b8: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x1647b8u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1647bc: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1647bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1647c0: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x1647c0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1647c4: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1647C4u;
    {
        const bool branch_taken_0x1647c4 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1647C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1647C4u;
        // 0x1647c8: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1647c4) {
            ctx->pc = 0x1647ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1647ac;
        }
    }
    ctx->pc = 0x1647CCu;
    // 0x1647cc: 0x8e820010  lw          $v0, 0x10($s4)
    ctx->pc = 0x1647ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x1647d0: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x1647d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1647d4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1647d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1647d8: 0x26840dd4  addiu       $a0, $s4, 0xDD4
    ctx->pc = 0x1647d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 3540));
    // 0x1647dc: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x1647dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1647e0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1647e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1647e4: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x1647e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x1647e8: 0xa0460314  sb          $a2, 0x314($v0)
    ctx->pc = 0x1647e8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 788), (uint8_t)GPR_U32(ctx, 6));
    // 0x1647ec: 0x8e820010  lw          $v0, 0x10($s4)
    ctx->pc = 0x1647ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x1647f0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1647f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1647f4: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x1647f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x1647f8: 0xa0460315  sb          $a2, 0x315($v0)
    ctx->pc = 0x1647f8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 789), (uint8_t)GPR_U32(ctx, 6));
    // 0x1647fc: 0x8e820010  lw          $v0, 0x10($s4)
    ctx->pc = 0x1647fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x164800: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x164800u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x164804: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x164804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x164808: 0xa0460316  sb          $a2, 0x316($v0)
    ctx->pc = 0x164808u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 790), (uint8_t)GPR_U32(ctx, 6));
    // 0x16480c: 0x8e820010  lw          $v0, 0x10($s4)
    ctx->pc = 0x16480cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x164810: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x164810u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x164814: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x164814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x164818: 0xa0460317  sb          $a2, 0x317($v0)
    ctx->pc = 0x164818u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 791), (uint8_t)GPR_U32(ctx, 6));
    // 0x16481c: 0x8e820010  lw          $v0, 0x10($s4)
    ctx->pc = 0x16481cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x164820: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x164820u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x164824: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x164824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x164828: 0xac430318  sw          $v1, 0x318($v0)
    ctx->pc = 0x164828u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 792), GPR_U32(ctx, 3));
    // 0x16482c: 0x8e820010  lw          $v0, 0x10($s4)
    ctx->pc = 0x16482cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x164830: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x164830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x164834: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x164834u;
    SET_GPR_U32(ctx, 31, 0x16483Cu);
    ctx->pc = 0x164838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164834u;
    // 0x164838: 0xae820010  sw          $v0, 0x10($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x164834u, 0x16483Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16483Cu;
label_16483c:
    // 0x16483c: 0xc07a73c  jal         func_1E9CF0
    ctx->pc = 0x16483Cu;
    SET_GPR_U32(ctx, 31, 0x164844u);
    ctx->pc = 0x164840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16483Cu;
    // 0x164840: 0x8e8414dc  lw          $a0, 0x14DC($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 5340)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E9CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9CF0u, 0x16483Cu, 0x164844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164844u;
label_164844:
    // 0x164844: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x164844u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x164848: 0x10430018  beq         $v0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x164848u;
    {
        const bool branch_taken_0x164848 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x16484Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164848u;
        // 0x16484c: 0x26840dd4  addiu       $a0, $s4, 0xDD4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 3540));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164848) {
            ctx->pc = 0x1648ACu;
            goto label_1648ac;
        }
    }
    ctx->pc = 0x164850u;
    // 0x164850: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x164850u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x164854: 0x10430011  beq         $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x164854u;
    {
        const bool branch_taken_0x164854 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x164858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164854u;
        // 0x164858: 0x26840dd4  addiu       $a0, $s4, 0xDD4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 3540));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164854) {
            ctx->pc = 0x16489Cu;
            goto label_16489c;
        }
    }
    ctx->pc = 0x16485Cu;
    // 0x16485c: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x16485cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x164860: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x164860u;
    {
        const bool branch_taken_0x164860 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x164864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164860u;
        // 0x164864: 0x26840dd4  addiu       $a0, $s4, 0xDD4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 3540));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164860) {
            ctx->pc = 0x16488Cu;
            goto label_16488c;
        }
    }
    ctx->pc = 0x164868u;
    // 0x164868: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x164868u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x16486c: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x16486Cu;
    {
        const bool branch_taken_0x16486c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x164870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16486Cu;
        // 0x164870: 0x26840dd4  addiu       $a0, $s4, 0xDD4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 3540));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16486c) {
            ctx->pc = 0x16487Cu;
            goto label_16487c;
        }
    }
    ctx->pc = 0x164874u;
    // 0x164874: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x164874u;
    {
        const bool branch_taken_0x164874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x164878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164874u;
        // 0x164878: 0x26840dd4  addiu       $a0, $s4, 0xDD4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 3540));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164874) {
            ctx->pc = 0x1648B8u;
            goto label_1648b8;
        }
    }
    ctx->pc = 0x16487Cu;
label_16487c:
    // 0x16487c: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x16487Cu;
    SET_GPR_U32(ctx, 31, 0x164884u);
    ctx->pc = 0x164880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16487Cu;
    // 0x164880: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x16487Cu, 0x164884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164884u;
label_164884:
    // 0x164884: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x164884u;
    {
        const bool branch_taken_0x164884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x164884) {
            ctx->pc = 0x1648B4u;
            goto label_1648b4;
        }
    }
    ctx->pc = 0x16488Cu;
label_16488c:
    // 0x16488c: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x16488Cu;
    SET_GPR_U32(ctx, 31, 0x164894u);
    ctx->pc = 0x164890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16488Cu;
    // 0x164890: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x16488Cu, 0x164894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164894u;
label_164894:
    // 0x164894: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x164894u;
    {
        const bool branch_taken_0x164894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x164894) {
            ctx->pc = 0x1648B4u;
            goto label_1648b4;
        }
    }
    ctx->pc = 0x16489Cu;
label_16489c:
    // 0x16489c: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x16489Cu;
    SET_GPR_U32(ctx, 31, 0x1648A4u);
    ctx->pc = 0x1648A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16489Cu;
    // 0x1648a0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x16489Cu, 0x1648A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1648A4u;
label_1648a4:
    // 0x1648a4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1648A4u;
    {
        const bool branch_taken_0x1648a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1648a4) {
            ctx->pc = 0x1648B4u;
            goto label_1648b4;
        }
    }
    ctx->pc = 0x1648ACu;
label_1648ac:
    // 0x1648ac: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x1648ACu;
    SET_GPR_U32(ctx, 31, 0x1648B4u);
    ctx->pc = 0x1648B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1648ACu;
    // 0x1648b0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x1648ACu, 0x1648B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1648B4u;
label_1648b4:
    // 0x1648b4: 0x26840dd4  addiu       $a0, $s4, 0xDD4
    ctx->pc = 0x1648b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 3540));
label_1648b8:
    // 0x1648b8: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1648B8u;
    SET_GPR_U32(ctx, 31, 0x1648C0u);
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1648B8u, 0x1648C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1648C0u;
label_1648c0:
    // 0x1648c0: 0x8e840010  lw          $a0, 0x10($s4)
    ctx->pc = 0x1648c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x1648c4: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1648c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1648c8: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1648c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1648cc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1648ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1648d0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1648d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1648d4: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x1648d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x1648d8: 0x24660014  addiu       $a2, $v1, 0x14
    ctx->pc = 0x1648d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 20));
label_1648dc:
    // 0x1648dc: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x1648dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1648e0: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1648e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1648e4: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x1648e4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1648e8: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x1648e8u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1648ec: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1648ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1648f0: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x1648f0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1648f4: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1648F4u;
    {
        const bool branch_taken_0x1648f4 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1648F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1648F4u;
        // 0x1648f8: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1648f4) {
            ctx->pc = 0x1648DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1648dc;
        }
    }
    ctx->pc = 0x1648FCu;
    // 0x1648fc: 0x8e820010  lw          $v0, 0x10($s4)
    ctx->pc = 0x1648fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x164900: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x164900u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x164904: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x164904u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x164908: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x164908u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x16490c: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x16490cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x164910: 0xa0440314  sb          $a0, 0x314($v0)
    ctx->pc = 0x164910u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 788), (uint8_t)GPR_U32(ctx, 4));
    // 0x164914: 0x8e820010  lw          $v0, 0x10($s4)
    ctx->pc = 0x164914u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x164918: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x164918u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x16491c: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x16491cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x164920: 0xa0440315  sb          $a0, 0x315($v0)
    ctx->pc = 0x164920u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 789), (uint8_t)GPR_U32(ctx, 4));
    // 0x164924: 0x8e820010  lw          $v0, 0x10($s4)
    ctx->pc = 0x164924u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x164928: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x164928u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x16492c: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x16492cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x164930: 0xa0440316  sb          $a0, 0x316($v0)
    ctx->pc = 0x164930u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 790), (uint8_t)GPR_U32(ctx, 4));
    // 0x164934: 0x8e820010  lw          $v0, 0x10($s4)
    ctx->pc = 0x164934u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x164938: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x164938u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x16493c: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x16493cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x164940: 0xa0440317  sb          $a0, 0x317($v0)
    ctx->pc = 0x164940u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 791), (uint8_t)GPR_U32(ctx, 4));
    // 0x164944: 0x8e820010  lw          $v0, 0x10($s4)
    ctx->pc = 0x164944u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x164948: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x164948u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x16494c: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x16494cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x164950: 0xac430318  sw          $v1, 0x318($v0)
    ctx->pc = 0x164950u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 792), GPR_U32(ctx, 3));
    // 0x164954: 0x8e820010  lw          $v0, 0x10($s4)
    ctx->pc = 0x164954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x164958: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x164958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x16495c: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x16495Cu;
    {
        const bool branch_taken_0x16495c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x164960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16495Cu;
        // 0x164960: 0xae820010  sw          $v0, 0x10($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16495c) {
            ctx->pc = 0x164AE0u;
            goto label_164ae0;
        }
    }
    ctx->pc = 0x164964u;
label_164964:
    // 0x164964: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x164964u;
    SET_GPR_U32(ctx, 31, 0x16496Cu);
    ctx->pc = 0x164968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164964u;
    // 0x164968: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x164964u, 0x16496Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16496Cu;
label_16496c:
    // 0x16496c: 0x26840dd4  addiu       $a0, $s4, 0xDD4
    ctx->pc = 0x16496cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 3540));
    // 0x164970: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x164970u;
    SET_GPR_U32(ctx, 31, 0x164978u);
    ctx->pc = 0x164974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164970u;
    // 0x164974: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x164970u, 0x164978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164978u;
label_164978:
    // 0x164978: 0xc050acc  jal         func_142B30
    ctx->pc = 0x164978u;
    SET_GPR_U32(ctx, 31, 0x164980u);
    ctx->pc = 0x16497Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164978u;
    // 0x16497c: 0x26840dd4  addiu       $a0, $s4, 0xDD4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 3540));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x164978u, 0x164980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164980u;
label_164980:
    // 0x164980: 0x8e840010  lw          $a0, 0x10($s4)
    ctx->pc = 0x164980u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x164984: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x164984u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x164988: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x164988u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x16498c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x16498cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x164990: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x164990u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x164994: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x164994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x164998: 0x24660014  addiu       $a2, $v1, 0x14
    ctx->pc = 0x164998u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 20));
label_16499c:
    // 0x16499c: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x16499cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1649a0: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1649a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1649a4: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x1649a4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1649a8: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x1649a8u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1649ac: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1649acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1649b0: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x1649b0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1649b4: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1649B4u;
    {
        const bool branch_taken_0x1649b4 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1649B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1649B4u;
        // 0x1649b8: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1649b4) {
            ctx->pc = 0x16499Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16499c;
        }
    }
    ctx->pc = 0x1649BCu;
    // 0x1649bc: 0x8e820010  lw          $v0, 0x10($s4)
    ctx->pc = 0x1649bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x1649c0: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x1649c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1649c4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1649c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1649c8: 0x26840dd4  addiu       $a0, $s4, 0xDD4
    ctx->pc = 0x1649c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 3540));
    // 0x1649cc: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x1649ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1649d0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1649d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1649d4: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x1649d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x1649d8: 0xa0460314  sb          $a2, 0x314($v0)
    ctx->pc = 0x1649d8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 788), (uint8_t)GPR_U32(ctx, 6));
    // 0x1649dc: 0x8e820010  lw          $v0, 0x10($s4)
    ctx->pc = 0x1649dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x1649e0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1649e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1649e4: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x1649e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x1649e8: 0xa0460315  sb          $a2, 0x315($v0)
    ctx->pc = 0x1649e8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 789), (uint8_t)GPR_U32(ctx, 6));
    // 0x1649ec: 0x8e820010  lw          $v0, 0x10($s4)
    ctx->pc = 0x1649ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x1649f0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1649f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1649f4: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x1649f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x1649f8: 0xa0460316  sb          $a2, 0x316($v0)
    ctx->pc = 0x1649f8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 790), (uint8_t)GPR_U32(ctx, 6));
    // 0x1649fc: 0x8e820010  lw          $v0, 0x10($s4)
    ctx->pc = 0x1649fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x164a00: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x164a00u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x164a04: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x164a04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x164a08: 0xa0460317  sb          $a2, 0x317($v0)
    ctx->pc = 0x164a08u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 791), (uint8_t)GPR_U32(ctx, 6));
    // 0x164a0c: 0x8e820010  lw          $v0, 0x10($s4)
    ctx->pc = 0x164a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x164a10: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x164a10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x164a14: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x164a14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x164a18: 0xac430318  sw          $v1, 0x318($v0)
    ctx->pc = 0x164a18u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 792), GPR_U32(ctx, 3));
    // 0x164a1c: 0x8e820010  lw          $v0, 0x10($s4)
    ctx->pc = 0x164a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x164a20: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x164a20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x164a24: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x164A24u;
    SET_GPR_U32(ctx, 31, 0x164A2Cu);
    ctx->pc = 0x164A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164A24u;
    // 0x164a28: 0xae820010  sw          $v0, 0x10($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x164A24u, 0x164A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164A2Cu;
label_164a2c:
    // 0x164a2c: 0x26840dd4  addiu       $a0, $s4, 0xDD4
    ctx->pc = 0x164a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 3540));
    // 0x164a30: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x164A30u;
    SET_GPR_U32(ctx, 31, 0x164A38u);
    ctx->pc = 0x164A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164A30u;
    // 0x164a34: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x164A30u, 0x164A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164A38u;
label_164a38:
    // 0x164a38: 0xc050acc  jal         func_142B30
    ctx->pc = 0x164A38u;
    SET_GPR_U32(ctx, 31, 0x164A40u);
    ctx->pc = 0x164A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164A38u;
    // 0x164a3c: 0x26840dd4  addiu       $a0, $s4, 0xDD4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 3540));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x164A38u, 0x164A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164A40u;
label_164a40:
    // 0x164a40: 0x8e840010  lw          $a0, 0x10($s4)
    ctx->pc = 0x164a40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x164a44: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x164a44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x164a48: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x164a48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x164a4c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x164a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x164a50: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x164a50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x164a54: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x164a54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x164a58: 0x24660014  addiu       $a2, $v1, 0x14
    ctx->pc = 0x164a58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 20));
label_164a5c:
    // 0x164a5c: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x164a5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x164a60: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x164a60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x164a64: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x164a64u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x164a68: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x164a68u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x164a6c: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x164a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x164a70: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x164a70u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x164a74: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x164A74u;
    {
        const bool branch_taken_0x164a74 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x164A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164A74u;
        // 0x164a78: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164a74) {
            ctx->pc = 0x164A5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_164a5c;
        }
    }
    ctx->pc = 0x164A7Cu;
    // 0x164a7c: 0x8e820010  lw          $v0, 0x10($s4)
    ctx->pc = 0x164a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x164a80: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x164a80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x164a84: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x164a84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x164a88: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x164a88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x164a8c: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x164a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x164a90: 0xa0440314  sb          $a0, 0x314($v0)
    ctx->pc = 0x164a90u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 788), (uint8_t)GPR_U32(ctx, 4));
    // 0x164a94: 0x8e820010  lw          $v0, 0x10($s4)
    ctx->pc = 0x164a94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x164a98: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x164a98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x164a9c: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x164a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x164aa0: 0xa0440315  sb          $a0, 0x315($v0)
    ctx->pc = 0x164aa0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 789), (uint8_t)GPR_U32(ctx, 4));
    // 0x164aa4: 0x8e820010  lw          $v0, 0x10($s4)
    ctx->pc = 0x164aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x164aa8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x164aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x164aac: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x164aacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x164ab0: 0xa0440316  sb          $a0, 0x316($v0)
    ctx->pc = 0x164ab0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 790), (uint8_t)GPR_U32(ctx, 4));
    // 0x164ab4: 0x8e820010  lw          $v0, 0x10($s4)
    ctx->pc = 0x164ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x164ab8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x164ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x164abc: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x164abcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x164ac0: 0xa0440317  sb          $a0, 0x317($v0)
    ctx->pc = 0x164ac0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 791), (uint8_t)GPR_U32(ctx, 4));
    // 0x164ac4: 0x8e820010  lw          $v0, 0x10($s4)
    ctx->pc = 0x164ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x164ac8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x164ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x164acc: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x164accu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x164ad0: 0xac430318  sw          $v1, 0x318($v0)
    ctx->pc = 0x164ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 792), GPR_U32(ctx, 3));
    // 0x164ad4: 0x8e820010  lw          $v0, 0x10($s4)
    ctx->pc = 0x164ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x164ad8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x164ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x164adc: 0xae820010  sw          $v0, 0x10($s4)
    ctx->pc = 0x164adcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 2));
label_164ae0:
    // 0x164ae0: 0x26840dd4  addiu       $a0, $s4, 0xDD4
    ctx->pc = 0x164ae0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 3540));
    // 0x164ae4: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x164AE4u;
    SET_GPR_U32(ctx, 31, 0x164AECu);
    ctx->pc = 0x164AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164AE4u;
    // 0x164ae8: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x164AE4u, 0x164AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164AECu;
label_164aec:
    // 0x164aec: 0xc050acc  jal         func_142B30
    ctx->pc = 0x164AECu;
    SET_GPR_U32(ctx, 31, 0x164AF4u);
    ctx->pc = 0x164AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164AECu;
    // 0x164af0: 0x26840dd4  addiu       $a0, $s4, 0xDD4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 3540));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x164AECu, 0x164AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164AF4u;
label_164af4:
    // 0x164af4: 0x268614bc  addiu       $a2, $s4, 0x14BC
    ctx->pc = 0x164af4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 5308));
    // 0x164af8: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x164af8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_164afc:
    // 0x164afc: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x164afcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x164b00: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x164b00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x164b04: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x164b04u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x164b08: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x164b08u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x164b0c: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x164b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x164b10: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x164b10u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x164b14: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x164B14u;
    {
        const bool branch_taken_0x164b14 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x164B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164B14u;
        // 0x164b18: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164b14) {
            ctx->pc = 0x164AFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_164afc;
        }
    }
    ctx->pc = 0x164B1Cu;
    // 0x164b1c: 0x26840dd4  addiu       $a0, $s4, 0xDD4
    ctx->pc = 0x164b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 3540));
    // 0x164b20: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x164B20u;
    SET_GPR_U32(ctx, 31, 0x164B28u);
    ctx->pc = 0x164B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164B20u;
    // 0x164b24: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x164B20u, 0x164B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164B28u;
label_164b28:
    // 0x164b28: 0xc050acc  jal         func_142B30
    ctx->pc = 0x164B28u;
    SET_GPR_U32(ctx, 31, 0x164B30u);
    ctx->pc = 0x164B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164B28u;
    // 0x164b2c: 0x26840dd4  addiu       $a0, $s4, 0xDD4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 3540));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x164B28u, 0x164B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164B30u;
label_164b30:
    // 0x164b30: 0x8e840010  lw          $a0, 0x10($s4)
    ctx->pc = 0x164b30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x164b34: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x164b34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x164b38: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x164b38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164b3c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x164b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x164b40: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x164b40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x164b44: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x164b44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x164b48: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x164b48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x164b4c: 0x24660014  addiu       $a2, $v1, 0x14
    ctx->pc = 0x164b4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 20));
label_164b50:
    // 0x164b50: 0x84e40000  lh          $a0, 0x0($a3)
    ctx->pc = 0x164b50u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x164b54: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x164b54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x164b58: 0x84e30002  lh          $v1, 0x2($a3)
    ctx->pc = 0x164b58u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x164b5c: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x164b5cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x164b60: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x164b60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x164b64: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x164b64u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x164b68: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x164B68u;
    {
        const bool branch_taken_0x164b68 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x164B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164B68u;
        // 0x164b6c: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x164b68) {
            ctx->pc = 0x164B50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_164b50;
        }
    }
    ctx->pc = 0x164B70u;
    // 0x164b70: 0x8e8914dc  lw          $t1, 0x14DC($s4)
    ctx->pc = 0x164b70u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 5340)));
    // 0x164b74: 0x3c038888  lui         $v1, 0x8888
    ctx->pc = 0x164b74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)34952 << 16));
    // 0x164b78: 0x34678889  ori         $a3, $v1, 0x8889
    ctx->pc = 0x164b78u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)34953);
    // 0x164b7c: 0x8e860010  lw          $a2, 0x10($s4)
    ctx->pc = 0x164b7cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x164b80: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x164b80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x164b84: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x164b84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x164b88: 0x91880  sll         $v1, $t1, 2
    ctx->pc = 0x164b88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x164b8c: 0x694021  addu        $t0, $v1, $t1
    ctx->pc = 0x164b8cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x164b90: 0x61840  sll         $v1, $a2, 1
    ctx->pc = 0x164b90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x164b94: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x164b94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x164b98: 0x83140  sll         $a2, $t0, 5
    ctx->pc = 0x164b98u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 8), 5));
    // 0x164b9c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x164b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x164ba0: 0xc93023  subu        $a2, $a2, $t1
    ctx->pc = 0x164ba0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x164ba4: 0x64840  sll         $t1, $a2, 1
    ctx->pc = 0x164ba4u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x164ba8: 0xe90018  mult        $zero, $a3, $t1
    ctx->pc = 0x164ba8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x164bac: 0x743021  addu        $a2, $v1, $s4
    ctx->pc = 0x164bacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x164bb0: 0x84c30018  lh          $v1, 0x18($a2)
    ctx->pc = 0x164bb0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x164bb4: 0x947c2  srl         $t0, $t1, 31
    ctx->pc = 0x164bb4u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 9), 31));
    // 0x164bb8: 0x3810  mfhi        $a3
    ctx->pc = 0x164bb8u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x164bbc: 0xe93821  addu        $a3, $a3, $t1
    ctx->pc = 0x164bbcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 9)));
    // 0x164bc0: 0x738c3  sra         $a3, $a3, 3
    ctx->pc = 0x164bc0u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 3));
    // 0x164bc4: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x164bc4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x164bc8: 0x73900  sll         $a3, $a3, 4
    ctx->pc = 0x164bc8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x164bcc: 0x73c3c  dsll32      $a3, $a3, 16
    ctx->pc = 0x164bccu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (32 + 16));
    // 0x164bd0: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x164bd0u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x164bd4: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x164bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x164bd8: 0xa4c30018  sh          $v1, 0x18($a2)
    ctx->pc = 0x164bd8u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 24), (uint16_t)GPR_U32(ctx, 3));
    // 0x164bdc: 0x8e830010  lw          $v1, 0x10($s4)
    ctx->pc = 0x164bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x164be0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x164be0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x164be4: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x164be4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x164be8: 0xa0650314  sb          $a1, 0x314($v1)
    ctx->pc = 0x164be8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 788), (uint8_t)GPR_U32(ctx, 5));
    // 0x164bec: 0x8e830010  lw          $v1, 0x10($s4)
    ctx->pc = 0x164becu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x164bf0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x164bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x164bf4: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x164bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x164bf8: 0xa0650315  sb          $a1, 0x315($v1)
    ctx->pc = 0x164bf8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 789), (uint8_t)GPR_U32(ctx, 5));
    // 0x164bfc: 0x8e830010  lw          $v1, 0x10($s4)
    ctx->pc = 0x164bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x164c00: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x164c00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x164c04: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x164c04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x164c08: 0xa0650316  sb          $a1, 0x316($v1)
    ctx->pc = 0x164c08u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 790), (uint8_t)GPR_U32(ctx, 5));
    // 0x164c0c: 0x8e830010  lw          $v1, 0x10($s4)
    ctx->pc = 0x164c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x164c10: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x164c10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x164c14: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x164c14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x164c18: 0xa0650317  sb          $a1, 0x317($v1)
    ctx->pc = 0x164c18u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 791), (uint8_t)GPR_U32(ctx, 5));
    // 0x164c1c: 0x8e830010  lw          $v1, 0x10($s4)
    ctx->pc = 0x164c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x164c20: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x164c20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x164c24: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x164c24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x164c28: 0xac640318  sw          $a0, 0x318($v1)
    ctx->pc = 0x164c28u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 792), GPR_U32(ctx, 4));
    // 0x164c2c: 0x8e830010  lw          $v1, 0x10($s4)
    ctx->pc = 0x164c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x164c30: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x164c30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x164c34: 0xae830010  sw          $v1, 0x10($s4)
    ctx->pc = 0x164c34u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 3));
    // 0x164c38: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x164c38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x164c3c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x164c3cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x164c40: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x164c40u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x164c44: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x164c44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x164c48: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x164c48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x164c4c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x164c4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x164c50: 0x3e00008  jr          $ra
    ctx->pc = 0x164C50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x164C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164C50u;
        // 0x164c54: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x164C50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x164C58u;
    // 0x164c58: 0x0  nop
    ctx->pc = 0x164c58u;
    // NOP
    // 0x164c5c: 0x0  nop
    ctx->pc = 0x164c5cu;
    // NOP
    ctx->pc = 0x164c60u;
}
