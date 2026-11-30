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

// Function: sub_00167670
// Address: 0x167670 - 0x167870
void sub_00167670_0x167670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00167670_0x167670");
#endif

    switch (ctx->pc) {
        case 0x1676acu: goto label_1676ac;
        case 0x1676c0u: goto label_1676c0;
        case 0x1676ccu: goto label_1676cc;
        case 0x167730u: goto label_167730;
        case 0x167738u: goto label_167738;
        case 0x167740u: goto label_167740;
        case 0x167758u: goto label_167758;
        case 0x1677a0u: goto label_1677a0;
        case 0x1677d8u: goto label_1677d8;
        case 0x16780cu: goto label_16780c;
        case 0x167818u: goto label_167818;
        case 0x16782cu: goto label_16782c;
        case 0x167844u: goto label_167844;
        case 0x16784cu: goto label_16784c;
        case 0x167854u: goto label_167854;
        default: break;
    }

    ctx->pc = 0x167670u;

    // 0x167670: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x167670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x167674: 0x24021000  addiu       $v0, $zero, 0x1000
    ctx->pc = 0x167674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x167678: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x167678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x16767c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x16767cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x167680: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x167680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x167684: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x167684u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167688: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x167688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x16768c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x16768cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167690: 0xaca00068  sw          $zero, 0x68($a1)
    ctx->pc = 0x167690u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 104), GPR_U32(ctx, 0));
    // 0x167694: 0x3c10002c  lui         $s0, 0x2C
    ctx->pc = 0x167694u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)44 << 16));
    // 0x167698: 0xaca20058  sw          $v0, 0x58($a1)
    ctx->pc = 0x167698u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 88), GPR_U32(ctx, 2));
    // 0x16769c: 0x2610fa00  addiu       $s0, $s0, -0x600
    ctx->pc = 0x16769cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965760));
    // 0x1676a0: 0xaca2005c  sw          $v0, 0x5C($a1)
    ctx->pc = 0x1676a0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 92), GPR_U32(ctx, 2));
    // 0x1676a4: 0xc0492d8  jal         func_124B60
    ctx->pc = 0x1676A4u;
    SET_GPR_U32(ctx, 31, 0x1676ACu);
    ctx->pc = 0x1676A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1676A4u;
    // 0x1676a8: 0xaca20060  sw          $v0, 0x60($a1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 5), 96), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B60u, 0x1676A4u, 0x1676ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1676ACu;
label_1676ac:
    // 0x1676ac: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1676acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1676b0: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1676B0u;
    {
        const bool branch_taken_0x1676b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1676b0) {
            ctx->pc = 0x1676C0u;
            goto label_1676c0;
        }
    }
    ctx->pc = 0x1676B8u;
    // 0x1676b8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1676B8u;
    {
        const bool branch_taken_0x1676b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1676BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1676B8u;
        // 0x1676bc: 0xae200014  sw          $zero, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1676b8) {
            ctx->pc = 0x1676D0u;
            goto label_1676d0;
        }
    }
    ctx->pc = 0x1676C0u;
label_1676c0:
    // 0x1676c0: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x1676c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1676c4: 0xc049200  jal         func_124800
    ctx->pc = 0x1676C4u;
    SET_GPR_U32(ctx, 31, 0x1676CCu);
    ctx->pc = 0x1676C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1676C4u;
    // 0x1676c8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124800u, 0x1676C4u, 0x1676CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1676CCu;
label_1676cc:
    // 0x1676cc: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x1676ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
label_1676d0:
    // 0x1676d0: 0x82250014  lb          $a1, 0x14($s1)
    ctx->pc = 0x1676d0u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x1676d4: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1676d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x1676d8: 0x24041000  addiu       $a0, $zero, 0x1000
    ctx->pc = 0x1676d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1676dc: 0x2463d6d0  addiu       $v1, $v1, -0x2930
    ctx->pc = 0x1676dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956752));
    // 0x1676e0: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1676e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1676e4: 0xa225128a  sb          $a1, 0x128A($s1)
    ctx->pc = 0x1676e4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4746), (uint8_t)GPR_U32(ctx, 5));
    // 0x1676e8: 0xa220128b  sb          $zero, 0x128B($s1)
    ctx->pc = 0x1676e8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4747), (uint8_t)GPR_U32(ctx, 0));
    // 0x1676ec: 0xae240074  sw          $a0, 0x74($s1)
    ctx->pc = 0x1676ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 116), GPR_U32(ctx, 4));
    // 0x1676f0: 0xa6200270  sh          $zero, 0x270($s1)
    ctx->pc = 0x1676f0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 624), (uint16_t)GPR_U32(ctx, 0));
    // 0x1676f4: 0xa6200272  sh          $zero, 0x272($s1)
    ctx->pc = 0x1676f4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 626), (uint16_t)GPR_U32(ctx, 0));
    // 0x1676f8: 0x8604030c  lh          $a0, 0x30C($s0)
    ctx->pc = 0x1676f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 780)));
    // 0x1676fc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1676fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x167700: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x167700u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x167704: 0xa2230274  sb          $v1, 0x274($s1)
    ctx->pc = 0x167704u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 628), (uint8_t)GPR_U32(ctx, 3));
    // 0x167708: 0xa2200275  sb          $zero, 0x275($s1)
    ctx->pc = 0x167708u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 629), (uint8_t)GPR_U32(ctx, 0));
    // 0x16770c: 0xa2200276  sb          $zero, 0x276($s1)
    ctx->pc = 0x16770cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 630), (uint8_t)GPR_U32(ctx, 0));
    // 0x167710: 0xae20026c  sw          $zero, 0x26C($s1)
    ctx->pc = 0x167710u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 620), GPR_U32(ctx, 0));
    // 0x167714: 0xae2000e0  sw          $zero, 0xE0($s1)
    ctx->pc = 0x167714u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 224), GPR_U32(ctx, 0));
    // 0x167718: 0xae2000e4  sw          $zero, 0xE4($s1)
    ctx->pc = 0x167718u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 228), GPR_U32(ctx, 0));
    // 0x16771c: 0xae2000e8  sw          $zero, 0xE8($s1)
    ctx->pc = 0x16771cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 232), GPR_U32(ctx, 0));
    // 0x167720: 0xae2000ec  sw          $zero, 0xEC($s1)
    ctx->pc = 0x167720u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 236), GPR_U32(ctx, 0));
    // 0x167724: 0xae2000f0  sw          $zero, 0xF0($s1)
    ctx->pc = 0x167724u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 240), GPR_U32(ctx, 0));
    // 0x167728: 0xc051bf8  jal         func_146FE0
    ctx->pc = 0x167728u;
    SET_GPR_U32(ctx, 31, 0x167730u);
    ctx->pc = 0x16772Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167728u;
    // 0x16772c: 0xae2200f4  sw          $v0, 0xF4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 244), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FE0u, 0x167728u, 0x167730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167730u;
label_167730:
    // 0x167730: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x167730u;
    SET_GPR_U32(ctx, 31, 0x167738u);
    ctx->pc = 0x167734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167730u;
    // 0x167734: 0xae22001c  sw          $v0, 0x1C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x167730u, 0x167738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167738u;
label_167738:
    // 0x167738: 0xc05208c  jal         func_148230
    ctx->pc = 0x167738u;
    SET_GPR_U32(ctx, 31, 0x167740u);
    ctx->pc = 0x16773Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167738u;
    // 0x16773c: 0xae220100  sw          $v0, 0x100($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 256), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x148230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148230u, 0x167738u, 0x167740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167740u;
label_167740:
    // 0x167740: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x167740u;
    {
        const bool branch_taken_0x167740 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x167740) {
            ctx->pc = 0x167758u;
            goto label_167758;
        }
    }
    ctx->pc = 0x167748u;
    // 0x167748: 0x86020308  lh          $v0, 0x308($s0)
    ctx->pc = 0x167748u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 776)));
    // 0x16774c: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x16774cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x167750: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x167750u;
    {
        const bool branch_taken_0x167750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x167754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167750u;
        // 0x167754: 0xa62200fe  sh          $v0, 0xFE($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 254), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167750) {
            ctx->pc = 0x167760u;
            goto label_167760;
        }
    }
    ctx->pc = 0x167758u;
label_167758:
    // 0x167758: 0x86020308  lh          $v0, 0x308($s0)
    ctx->pc = 0x167758u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 776)));
    // 0x16775c: 0xa62200fe  sh          $v0, 0xFE($s1)
    ctx->pc = 0x16775cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 254), (uint16_t)GPR_U32(ctx, 2));
label_167760:
    // 0x167760: 0x8e0302fc  lw          $v1, 0x2FC($s0)
    ctx->pc = 0x167760u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 764)));
    // 0x167764: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x167764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x167768: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x167768u;
    {
        const bool branch_taken_0x167768 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x16776Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167768u;
        // 0x16776c: 0x3c0247c3  lui         $v0, 0x47C3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167768) {
            ctx->pc = 0x1677A4u;
            goto label_1677a4;
        }
    }
    ctx->pc = 0x167770u;
    // 0x167770: 0x8e020300  lw          $v0, 0x300($s0)
    ctx->pc = 0x167770u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 768)));
    // 0x167774: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x167774u;
    {
        const bool branch_taken_0x167774 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x167774) {
            ctx->pc = 0x1677A0u;
            goto label_1677a0;
        }
    }
    ctx->pc = 0x16777Cu;
    // 0x16777c: 0x862300fe  lh          $v1, 0xFE($s1)
    ctx->pc = 0x16777cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 254)));
    // 0x167780: 0x8e240100  lw          $a0, 0x100($s1)
    ctx->pc = 0x167780u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 256)));
    // 0x167784: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x167784u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x167788: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x167788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16778c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x16778cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x167790: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x167790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x167794: 0xc4400084  lwc1        $f0, 0x84($v0)
    ctx->pc = 0x167794u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x167798: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x167798u;
    {
        const bool branch_taken_0x167798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16779Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167798u;
        // 0x16779c: 0xe62000f8  swc1        $f0, 0xF8($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 248), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x167798) {
            ctx->pc = 0x1677ACu;
            goto label_1677ac;
        }
    }
    ctx->pc = 0x1677A0u;
label_1677a0:
    // 0x1677a0: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1677a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
label_1677a4:
    // 0x1677a4: 0x34424f80  ori         $v0, $v0, 0x4F80
    ctx->pc = 0x1677a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20352);
    // 0x1677a8: 0xae2200f8  sw          $v0, 0xF8($s1)
    ctx->pc = 0x1677a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 248), GPR_U32(ctx, 2));
label_1677ac:
    // 0x1677ac: 0xa2200277  sb          $zero, 0x277($s1)
    ctx->pc = 0x1677acu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 631), (uint8_t)GPR_U32(ctx, 0));
    // 0x1677b0: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1677b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1677b4: 0x92230277  lbu         $v1, 0x277($s1)
    ctx->pc = 0x1677b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 631)));
    // 0x1677b8: 0x2442d888  addiu       $v0, $v0, -0x2778
    ctx->pc = 0x1677b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957192));
    // 0x1677bc: 0xa2230278  sb          $v1, 0x278($s1)
    ctx->pc = 0x1677bcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 632), (uint8_t)GPR_U32(ctx, 3));
    // 0x1677c0: 0x8f838ee4  lw          $v1, -0x711C($gp)
    ctx->pc = 0x1677c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938340)));
    // 0x1677c4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1677c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1677c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1677c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1677cc: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x1677ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1677d0: 0xc069728  jal         func_1A5CA0
    ctx->pc = 0x1677D0u;
    SET_GPR_U32(ctx, 31, 0x1677D8u);
    ctx->pc = 0x1677D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1677D0u;
    // 0x1677d4: 0x2624027c  addiu       $a0, $s1, 0x27C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 636));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5CA0u, 0x1677D0u, 0x1677D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1677D8u;
label_1677d8:
    // 0x1677d8: 0xa6201280  sh          $zero, 0x1280($s1)
    ctx->pc = 0x1677d8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4736), (uint16_t)GPR_U32(ctx, 0));
    // 0x1677dc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1677dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1677e0: 0xa2201282  sb          $zero, 0x1282($s1)
    ctx->pc = 0x1677e0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4738), (uint8_t)GPR_U32(ctx, 0));
    // 0x1677e4: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x1677e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1677e8: 0xa2201283  sb          $zero, 0x1283($s1)
    ctx->pc = 0x1677e8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4739), (uint8_t)GPR_U32(ctx, 0));
    // 0x1677ec: 0xa6231288  sh          $v1, 0x1288($s1)
    ctx->pc = 0x1677ecu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4744), (uint16_t)GPR_U32(ctx, 3));
    // 0x1677f0: 0xa220128c  sb          $zero, 0x128C($s1)
    ctx->pc = 0x1677f0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4748), (uint8_t)GPR_U32(ctx, 0));
    // 0x1677f4: 0x8603030c  lh          $v1, 0x30C($s0)
    ctx->pc = 0x1677f4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 780)));
    // 0x1677f8: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1677F8u;
    {
        const bool branch_taken_0x1677f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1677FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1677F8u;
        // 0x1677fc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1677f8) {
            ctx->pc = 0x167810u;
            goto label_167810;
        }
    }
    ctx->pc = 0x167800u;
    // 0x167800: 0x26240104  addiu       $a0, $s1, 0x104
    ctx->pc = 0x167800u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 260));
    // 0x167804: 0xc064990  jal         func_192640
    ctx->pc = 0x167804u;
    SET_GPR_U32(ctx, 31, 0x16780Cu);
    ctx->pc = 0x167808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167804u;
    // 0x167808: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192640u, 0x167804u, 0x16780Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16780Cu;
label_16780c:
    // 0x16780c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x16780cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_167810:
    // 0x167810: 0xc049250  jal         func_124940
    ctx->pc = 0x167810u;
    SET_GPR_U32(ctx, 31, 0x167818u);
    ctx->pc = 0x124940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124940u, 0x167810u, 0x167818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167818u;
label_167818:
    // 0x167818: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x167818u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x16781c: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x16781Cu;
    {
        const bool branch_taken_0x16781c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16781c) {
            ctx->pc = 0x167838u;
            goto label_167838;
        }
    }
    ctx->pc = 0x167824u;
    // 0x167824: 0xc049250  jal         func_124940
    ctx->pc = 0x167824u;
    SET_GPR_U32(ctx, 31, 0x16782Cu);
    ctx->pc = 0x167828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167824u;
    // 0x167828: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124940u, 0x167824u, 0x16782Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16782Cu;
label_16782c:
    // 0x16782c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x16782cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x167830: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x167830u;
    {
        const bool branch_taken_0x167830 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x167834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167830u;
        // 0x167834: 0x3c040016  lui         $a0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167830) {
            ctx->pc = 0x16784Cu;
            goto label_16784c;
        }
    }
    ctx->pc = 0x167838u;
label_167838:
    // 0x167838: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x167838u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x16783c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x16783Cu;
    SET_GPR_U32(ctx, 31, 0x167844u);
    ctx->pc = 0x167840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16783Cu;
    // 0x167840: 0x2484d310  addiu       $a0, $a0, -0x2CF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x16783Cu, 0x167844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167844u;
label_167844:
    // 0x167844: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x167844u;
    {
        const bool branch_taken_0x167844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x167848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167844u;
        // 0x167848: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167844) {
            ctx->pc = 0x167858u;
            goto label_167858;
        }
    }
    ctx->pc = 0x16784Cu;
label_16784c:
    // 0x16784c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x16784Cu;
    SET_GPR_U32(ctx, 31, 0x167854u);
    ctx->pc = 0x167850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16784Cu;
    // 0x167850: 0x24847870  addiu       $a0, $a0, 0x7870 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x16784Cu, 0x167854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167854u;
label_167854:
    // 0x167854: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x167854u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_167858:
    // 0x167858: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x167858u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16785c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x16785cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x167860: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x167860u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x167864: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x167864u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x167868: 0x3e00008  jr          $ra
    ctx->pc = 0x167868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16786Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167868u;
        // 0x16786c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x167868u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x167870u;
}
