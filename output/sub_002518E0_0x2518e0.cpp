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

// Function: sub_002518E0
// Address: 0x2518e0 - 0x252000
void sub_002518E0_0x2518e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002518E0_0x2518e0");
#endif

    switch (ctx->pc) {
        case 0x251944u: goto label_251944;
        case 0x2519e8u: goto label_2519e8;
        case 0x2519f4u: goto label_2519f4;
        case 0x251adcu: goto label_251adc;
        case 0x251bccu: goto label_251bcc;
        case 0x251bdcu: goto label_251bdc;
        case 0x251be4u: goto label_251be4;
        case 0x251bf0u: goto label_251bf0;
        case 0x251cdcu: goto label_251cdc;
        case 0x251dd0u: goto label_251dd0;
        case 0x251dd8u: goto label_251dd8;
        case 0x251de4u: goto label_251de4;
        case 0x251df0u: goto label_251df0;
        case 0x251dfcu: goto label_251dfc;
        case 0x251e8cu: goto label_251e8c;
        case 0x251ed4u: goto label_251ed4;
        default: break;
    }

    ctx->pc = 0x2518e0u;

    // 0x2518e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2518e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2518e4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2518e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2518e8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2518e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2518ec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2518ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2518f0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2518f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2518f4: 0x87838e84  lh          $v1, -0x717C($gp)
    ctx->pc = 0x2518f4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938244)));
    // 0x2518f8: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x2518f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2518fc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2518fcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x251900: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x251900u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x251904: 0x10830185  beq         $a0, $v1, . + 4 + (0x185 << 2)
    ctx->pc = 0x251904u;
    {
        const bool branch_taken_0x251904 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x251904) {
            ctx->pc = 0x251F1Cu;
            goto label_251f1c;
        }
    }
    ctx->pc = 0x25190Cu;
    // 0x25190c: 0x87838e84  lh          $v1, -0x717C($gp)
    ctx->pc = 0x25190cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938244)));
    // 0x251910: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x251910u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x251914: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x251914u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x251918: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x251918u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x25191c: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x25191cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x251920: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x251920u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x251924: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x251924u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x251928: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x251928u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x25192c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x25192cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x251930: 0x24631120  addiu       $v1, $v1, 0x1120
    ctx->pc = 0x251930u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4384));
    // 0x251934: 0x648821  addu        $s1, $v1, $a0
    ctx->pc = 0x251934u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x251938: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x251938u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25193c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x25193Cu;
    {
        const bool branch_taken_0x25193c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25193c) {
            ctx->pc = 0x251974u;
            goto label_251974;
        }
    }
    ctx->pc = 0x251944u;
label_251944:
    // 0x251944: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x251944u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x251948: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x251948u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x25194c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x25194cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x251950: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x251950u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x251954: 0x246310f0  addiu       $v1, $v1, 0x10F0
    ctx->pc = 0x251954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4336));
    // 0x251958: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x251958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x25195c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x25195cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x251960: 0x1060016e  beqz        $v1, . + 4 + (0x16E << 2)
    ctx->pc = 0x251960u;
    {
        const bool branch_taken_0x251960 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x251960) {
            ctx->pc = 0x251F1Cu;
            goto label_251f1c;
        }
    }
    ctx->pc = 0x251968u;
    // 0x251968: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x251968u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x25196c: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x25196cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x251970: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x251970u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_251974:
    // 0x251974: 0x0  nop
    ctx->pc = 0x251974u;
    // NOP
    // 0x251978: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x251978u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x25197c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x25197cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x251980: 0x86230002  lh          $v1, 0x2($s1)
    ctx->pc = 0x251980u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x251984: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x251984u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x251988: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x251988u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x25198c: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x25198cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x251990: 0x1460ffec  bnez        $v1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x251990u;
    {
        const bool branch_taken_0x251990 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x251990) {
            ctx->pc = 0x251944u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_251944;
        }
    }
    ctx->pc = 0x251998u;
    // 0x251998: 0xa7a0004e  sh          $zero, 0x4E($sp)
    ctx->pc = 0x251998u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 78), (uint16_t)GPR_U32(ctx, 0));
    // 0x25199c: 0x87838e84  lh          $v1, -0x717C($gp)
    ctx->pc = 0x25199cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938244)));
    // 0x2519a0: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x2519a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2519a4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2519a4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2519a8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2519a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2519ac: 0x1083010a  beq         $a0, $v1, . + 4 + (0x10A << 2)
    ctx->pc = 0x2519ACu;
    {
        const bool branch_taken_0x2519ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2519ac) {
            ctx->pc = 0x251DD8u;
            goto label_251dd8;
        }
    }
    ctx->pc = 0x2519B4u;
    // 0x2519b4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2519b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2519b8: 0x10830107  beq         $a0, $v1, . + 4 + (0x107 << 2)
    ctx->pc = 0x2519B8u;
    {
        const bool branch_taken_0x2519b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2519b8) {
            ctx->pc = 0x251DD8u;
            goto label_251dd8;
        }
    }
    ctx->pc = 0x2519C0u;
    // 0x2519c0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2519c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2519c4: 0x10830087  beq         $a0, $v1, . + 4 + (0x87 << 2)
    ctx->pc = 0x2519C4u;
    {
        const bool branch_taken_0x2519c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2519c4) {
            ctx->pc = 0x251BE4u;
            goto label_251be4;
        }
    }
    ctx->pc = 0x2519CCu;
    // 0x2519cc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2519ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2519d0: 0x10830084  beq         $a0, $v1, . + 4 + (0x84 << 2)
    ctx->pc = 0x2519D0u;
    {
        const bool branch_taken_0x2519d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2519d0) {
            ctx->pc = 0x251BE4u;
            goto label_251be4;
        }
    }
    ctx->pc = 0x2519D8u;
    // 0x2519d8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2519D8u;
    {
        const bool branch_taken_0x2519d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2519d8) {
            ctx->pc = 0x2519E8u;
            goto label_2519e8;
        }
    }
    ctx->pc = 0x2519E0u;
    // 0x2519e0: 0x10000126  b           . + 4 + (0x126 << 2)
    ctx->pc = 0x2519E0u;
    {
        const bool branch_taken_0x2519e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2519e0) {
            ctx->pc = 0x251E7Cu;
            goto label_251e7c;
        }
    }
    ctx->pc = 0x2519E8u;
label_2519e8:
    // 0x2519e8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2519e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2519ec: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x2519ECu;
    {
        const bool branch_taken_0x2519ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2519ec) {
            ctx->pc = 0x251AC0u;
            goto label_251ac0;
        }
    }
    ctx->pc = 0x2519F4u;
label_2519f4:
    // 0x2519f4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2519f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2519f8: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2519f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2519fc: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x2519fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x251a00: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x251a00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x251a04: 0x22023  negu        $a0, $v0
    ctx->pc = 0x251a04u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x251a08: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x251a08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x251a0c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x251a0cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x251a10: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x251a10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x251a14: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x251a14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x251a18: 0x244210f0  addiu       $v0, $v0, 0x10F0
    ctx->pc = 0x251a18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4336));
    // 0x251a1c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x251a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x251a20: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x251a20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x251a24: 0xa444002c  sh          $a0, 0x2C($v0)
    ctx->pc = 0x251a24u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 44), (uint16_t)GPR_U32(ctx, 4));
    // 0x251a28: 0x2404fc00  addiu       $a0, $zero, -0x400
    ctx->pc = 0x251a28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966272));
    // 0x251a2c: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x251a2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x251a30: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x251a30u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x251a34: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x251a34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x251a38: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x251a38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x251a3c: 0x244210f0  addiu       $v0, $v0, 0x10F0
    ctx->pc = 0x251a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4336));
    // 0x251a40: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x251a40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x251a44: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x251a44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x251a48: 0xa444002e  sh          $a0, 0x2E($v0)
    ctx->pc = 0x251a48u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 46), (uint16_t)GPR_U32(ctx, 4));
    // 0x251a4c: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x251a4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x251a50: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x251a50u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x251a54: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x251a54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x251a58: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x251a58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x251a5c: 0x244210f0  addiu       $v0, $v0, 0x10F0
    ctx->pc = 0x251a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4336));
    // 0x251a60: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x251a60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x251a64: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x251a64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x251a68: 0xa4400030  sh          $zero, 0x30($v0)
    ctx->pc = 0x251a68u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 48), (uint16_t)GPR_U32(ctx, 0));
    // 0x251a6c: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x251a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x251a70: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x251a70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x251a74: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x251a74u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x251a78: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x251a78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x251a7c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x251a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x251a80: 0x244210f0  addiu       $v0, $v0, 0x10F0
    ctx->pc = 0x251a80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4336));
    // 0x251a84: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x251a84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x251a88: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x251a88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x251a8c: 0xa4440032  sh          $a0, 0x32($v0)
    ctx->pc = 0x251a8cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 50), (uint16_t)GPR_U32(ctx, 4));
    // 0x251a90: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x251a90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x251a94: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x251a94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x251a98: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x251a98u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x251a9c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x251a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x251aa0: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x251aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x251aa4: 0x244210f0  addiu       $v0, $v0, 0x10F0
    ctx->pc = 0x251aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4336));
    // 0x251aa8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x251aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x251aac: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x251aacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x251ab0: 0xa0440002  sb          $a0, 0x2($v0)
    ctx->pc = 0x251ab0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x251ab4: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x251ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x251ab8: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x251ab8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x251abc: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x251abcu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_251ac0:
    // 0x251ac0: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x251ac0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x251ac4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x251ac4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x251ac8: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x251ac8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x251acc: 0x1440ffc9  bnez        $v0, . + 4 + (-0x37 << 2)
    ctx->pc = 0x251ACCu;
    {
        const bool branch_taken_0x251acc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x251acc) {
            ctx->pc = 0x2519F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2519f4;
        }
    }
    ctx->pc = 0x251AD4u;
    // 0x251ad4: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x251AD4u;
    {
        const bool branch_taken_0x251ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x251ad4) {
            ctx->pc = 0x251BA0u;
            goto label_251ba0;
        }
    }
    ctx->pc = 0x251ADCu;
label_251adc:
    // 0x251adc: 0x2602fffc  addiu       $v0, $s0, -0x4
    ctx->pc = 0x251adcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
    // 0x251ae0: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x251ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x251ae4: 0x24440080  addiu       $a0, $v0, 0x80
    ctx->pc = 0x251ae4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x251ae8: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x251ae8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x251aec: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x251aecu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x251af0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x251af0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x251af4: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x251af4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x251af8: 0x244210f0  addiu       $v0, $v0, 0x10F0
    ctx->pc = 0x251af8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4336));
    // 0x251afc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x251afcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x251b00: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x251b00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x251b04: 0xa444002c  sh          $a0, 0x2C($v0)
    ctx->pc = 0x251b04u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 44), (uint16_t)GPR_U32(ctx, 4));
    // 0x251b08: 0x2404fc00  addiu       $a0, $zero, -0x400
    ctx->pc = 0x251b08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966272));
    // 0x251b0c: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x251b0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x251b10: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x251b10u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x251b14: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x251b14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x251b18: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x251b18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x251b1c: 0x244210f0  addiu       $v0, $v0, 0x10F0
    ctx->pc = 0x251b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4336));
    // 0x251b20: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x251b20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x251b24: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x251b24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x251b28: 0xa444002e  sh          $a0, 0x2E($v0)
    ctx->pc = 0x251b28u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 46), (uint16_t)GPR_U32(ctx, 4));
    // 0x251b2c: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x251b2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x251b30: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x251b30u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x251b34: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x251b34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x251b38: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x251b38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x251b3c: 0x244210f0  addiu       $v0, $v0, 0x10F0
    ctx->pc = 0x251b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4336));
    // 0x251b40: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x251b40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x251b44: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x251b44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x251b48: 0xa4400030  sh          $zero, 0x30($v0)
    ctx->pc = 0x251b48u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 48), (uint16_t)GPR_U32(ctx, 0));
    // 0x251b4c: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x251b4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x251b50: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x251b50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x251b54: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x251b54u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x251b58: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x251b58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x251b5c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x251b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x251b60: 0x244210f0  addiu       $v0, $v0, 0x10F0
    ctx->pc = 0x251b60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4336));
    // 0x251b64: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x251b64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x251b68: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x251b68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x251b6c: 0xa4440032  sh          $a0, 0x32($v0)
    ctx->pc = 0x251b6cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 50), (uint16_t)GPR_U32(ctx, 4));
    // 0x251b70: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x251b70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x251b74: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x251b74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x251b78: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x251b78u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x251b7c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x251b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x251b80: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x251b80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x251b84: 0x244210f0  addiu       $v0, $v0, 0x10F0
    ctx->pc = 0x251b84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4336));
    // 0x251b88: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x251b88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x251b8c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x251b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x251b90: 0xa0440002  sb          $a0, 0x2($v0)
    ctx->pc = 0x251b90u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x251b94: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x251b94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x251b98: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x251b98u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x251b9c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x251b9cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_251ba0:
    // 0x251ba0: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x251ba0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x251ba4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x251ba4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x251ba8: 0x86220002  lh          $v0, 0x2($s1)
    ctx->pc = 0x251ba8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x251bac: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x251bacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x251bb0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x251bb0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x251bb4: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x251bb4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x251bb8: 0x1440ffc8  bnez        $v0, . + 4 + (-0x38 << 2)
    ctx->pc = 0x251BB8u;
    {
        const bool branch_taken_0x251bb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x251bb8) {
            ctx->pc = 0x251ADCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_251adc;
        }
    }
    ctx->pc = 0x251BC0u;
    // 0x251bc0: 0x2404001f  addiu       $a0, $zero, 0x1F
    ctx->pc = 0x251bc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x251bc4: 0xc082538  jal         func_2094E0
    ctx->pc = 0x251BC4u;
    SET_GPR_U32(ctx, 31, 0x251BCCu);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x251BC4u, 0x251BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251BCCu;
label_251bcc:
    // 0x251bcc: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x251bccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x251bd0: 0x27a5004e  addiu       $a1, $sp, 0x4E
    ctx->pc = 0x251bd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 78));
    // 0x251bd4: 0xc0943a4  jal         func_250E90
    ctx->pc = 0x251BD4u;
    SET_GPR_U32(ctx, 31, 0x251BDCu);
    ctx->pc = 0x250E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250E90u, 0x251BD4u, 0x251BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251BDCu;
label_251bdc:
    // 0x251bdc: 0x100000a7  b           . + 4 + (0xA7 << 2)
    ctx->pc = 0x251BDCu;
    {
        const bool branch_taken_0x251bdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x251bdc) {
            ctx->pc = 0x251E7Cu;
            goto label_251e7c;
        }
    }
    ctx->pc = 0x251BE4u;
label_251be4:
    // 0x251be4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x251be4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251be8: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x251BE8u;
    {
        const bool branch_taken_0x251be8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x251be8) {
            ctx->pc = 0x251CBCu;
            goto label_251cbc;
        }
    }
    ctx->pc = 0x251BF0u;
label_251bf0:
    // 0x251bf0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x251bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x251bf4: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x251bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x251bf8: 0x211c0  sll         $v0, $v0, 7
    ctx->pc = 0x251bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 7));
    // 0x251bfc: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x251bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x251c00: 0x22023  negu        $a0, $v0
    ctx->pc = 0x251c00u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x251c04: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x251c04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x251c08: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x251c08u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x251c0c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x251c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x251c10: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x251c10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x251c14: 0x244210f0  addiu       $v0, $v0, 0x10F0
    ctx->pc = 0x251c14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4336));
    // 0x251c18: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x251c18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x251c1c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x251c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x251c20: 0xa444002c  sh          $a0, 0x2C($v0)
    ctx->pc = 0x251c20u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 44), (uint16_t)GPR_U32(ctx, 4));
    // 0x251c24: 0x2404f800  addiu       $a0, $zero, -0x800
    ctx->pc = 0x251c24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294965248));
    // 0x251c28: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x251c28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x251c2c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x251c2cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x251c30: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x251c30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x251c34: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x251c34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x251c38: 0x244210f0  addiu       $v0, $v0, 0x10F0
    ctx->pc = 0x251c38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4336));
    // 0x251c3c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x251c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x251c40: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x251c40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x251c44: 0xa444002e  sh          $a0, 0x2E($v0)
    ctx->pc = 0x251c44u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 46), (uint16_t)GPR_U32(ctx, 4));
    // 0x251c48: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x251c48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x251c4c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x251c4cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x251c50: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x251c50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x251c54: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x251c54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x251c58: 0x244210f0  addiu       $v0, $v0, 0x10F0
    ctx->pc = 0x251c58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4336));
    // 0x251c5c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x251c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x251c60: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x251c60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x251c64: 0xa4400030  sh          $zero, 0x30($v0)
    ctx->pc = 0x251c64u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 48), (uint16_t)GPR_U32(ctx, 0));
    // 0x251c68: 0x240400c0  addiu       $a0, $zero, 0xC0
    ctx->pc = 0x251c68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x251c6c: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x251c6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x251c70: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x251c70u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x251c74: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x251c74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x251c78: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x251c78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x251c7c: 0x244210f0  addiu       $v0, $v0, 0x10F0
    ctx->pc = 0x251c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4336));
    // 0x251c80: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x251c80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x251c84: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x251c84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x251c88: 0xa4440032  sh          $a0, 0x32($v0)
    ctx->pc = 0x251c88u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 50), (uint16_t)GPR_U32(ctx, 4));
    // 0x251c8c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x251c8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x251c90: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x251c90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x251c94: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x251c94u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x251c98: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x251c98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x251c9c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x251c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x251ca0: 0x244210f0  addiu       $v0, $v0, 0x10F0
    ctx->pc = 0x251ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4336));
    // 0x251ca4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x251ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x251ca8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x251ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x251cac: 0xa0440002  sb          $a0, 0x2($v0)
    ctx->pc = 0x251cacu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x251cb0: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x251cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x251cb4: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x251cb4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x251cb8: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x251cb8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_251cbc:
    // 0x251cbc: 0x0  nop
    ctx->pc = 0x251cbcu;
    // NOP
    // 0x251cc0: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x251cc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x251cc4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x251cc4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x251cc8: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x251cc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x251ccc: 0x1440ffc8  bnez        $v0, . + 4 + (-0x38 << 2)
    ctx->pc = 0x251CCCu;
    {
        const bool branch_taken_0x251ccc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x251ccc) {
            ctx->pc = 0x251BF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_251bf0;
        }
    }
    ctx->pc = 0x251CD4u;
    // 0x251cd4: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x251CD4u;
    {
        const bool branch_taken_0x251cd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x251cd4) {
            ctx->pc = 0x251DA0u;
            goto label_251da0;
        }
    }
    ctx->pc = 0x251CDCu;
label_251cdc:
    // 0x251cdc: 0x2602fffc  addiu       $v0, $s0, -0x4
    ctx->pc = 0x251cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
    // 0x251ce0: 0x211c0  sll         $v0, $v0, 7
    ctx->pc = 0x251ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 7));
    // 0x251ce4: 0x24440080  addiu       $a0, $v0, 0x80
    ctx->pc = 0x251ce4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x251ce8: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x251ce8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x251cec: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x251cecu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x251cf0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x251cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x251cf4: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x251cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x251cf8: 0x244210f0  addiu       $v0, $v0, 0x10F0
    ctx->pc = 0x251cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4336));
    // 0x251cfc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x251cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x251d00: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x251d00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x251d04: 0xa444002c  sh          $a0, 0x2C($v0)
    ctx->pc = 0x251d04u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 44), (uint16_t)GPR_U32(ctx, 4));
    // 0x251d08: 0x2404f800  addiu       $a0, $zero, -0x800
    ctx->pc = 0x251d08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294965248));
    // 0x251d0c: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x251d0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x251d10: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x251d10u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x251d14: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x251d14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x251d18: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x251d18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x251d1c: 0x244210f0  addiu       $v0, $v0, 0x10F0
    ctx->pc = 0x251d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4336));
    // 0x251d20: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x251d20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x251d24: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x251d24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x251d28: 0xa444002e  sh          $a0, 0x2E($v0)
    ctx->pc = 0x251d28u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 46), (uint16_t)GPR_U32(ctx, 4));
    // 0x251d2c: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x251d2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x251d30: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x251d30u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x251d34: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x251d34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x251d38: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x251d38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x251d3c: 0x244210f0  addiu       $v0, $v0, 0x10F0
    ctx->pc = 0x251d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4336));
    // 0x251d40: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x251d40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x251d44: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x251d44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x251d48: 0xa4400030  sh          $zero, 0x30($v0)
    ctx->pc = 0x251d48u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 48), (uint16_t)GPR_U32(ctx, 0));
    // 0x251d4c: 0x240400c0  addiu       $a0, $zero, 0xC0
    ctx->pc = 0x251d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x251d50: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x251d50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x251d54: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x251d54u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x251d58: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x251d58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x251d5c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x251d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x251d60: 0x244210f0  addiu       $v0, $v0, 0x10F0
    ctx->pc = 0x251d60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4336));
    // 0x251d64: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x251d64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x251d68: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x251d68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x251d6c: 0xa4440032  sh          $a0, 0x32($v0)
    ctx->pc = 0x251d6cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 50), (uint16_t)GPR_U32(ctx, 4));
    // 0x251d70: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x251d70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x251d74: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x251d74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x251d78: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x251d78u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x251d7c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x251d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x251d80: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x251d80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x251d84: 0x244210f0  addiu       $v0, $v0, 0x10F0
    ctx->pc = 0x251d84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4336));
    // 0x251d88: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x251d88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x251d8c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x251d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x251d90: 0xa0440002  sb          $a0, 0x2($v0)
    ctx->pc = 0x251d90u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x251d94: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x251d94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x251d98: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x251d98u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x251d9c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x251d9cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_251da0:
    // 0x251da0: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x251da0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x251da4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x251da4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x251da8: 0x86220002  lh          $v0, 0x2($s1)
    ctx->pc = 0x251da8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x251dac: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x251dacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x251db0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x251db0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x251db4: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x251db4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x251db8: 0x1440ffc8  bnez        $v0, . + 4 + (-0x38 << 2)
    ctx->pc = 0x251DB8u;
    {
        const bool branch_taken_0x251db8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x251db8) {
            ctx->pc = 0x251CDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_251cdc;
        }
    }
    ctx->pc = 0x251DC0u;
    // 0x251dc0: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x251dc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x251dc4: 0x27a5004e  addiu       $a1, $sp, 0x4E
    ctx->pc = 0x251dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 78));
    // 0x251dc8: 0xc0943a4  jal         func_250E90
    ctx->pc = 0x251DC8u;
    SET_GPR_U32(ctx, 31, 0x251DD0u);
    ctx->pc = 0x250E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250E90u, 0x251DC8u, 0x251DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251DD0u;
label_251dd0:
    // 0x251dd0: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x251DD0u;
    {
        const bool branch_taken_0x251dd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x251dd0) {
            ctx->pc = 0x251E7Cu;
            goto label_251e7c;
        }
    }
    ctx->pc = 0x251DD8u;
label_251dd8:
    // 0x251dd8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x251dd8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251ddc: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x251DDCu;
    {
        const bool branch_taken_0x251ddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x251ddc) {
            ctx->pc = 0x251E64u;
            goto label_251e64;
        }
    }
    ctx->pc = 0x251DE4u;
label_251de4:
    // 0x251de4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x251de4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x251de8: 0xc0821d8  jal         func_208760
    ctx->pc = 0x251DE8u;
    SET_GPR_U32(ctx, 31, 0x251DF0u);
    ctx->pc = 0x208760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208760u, 0x251DE8u, 0x251DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251DF0u;
label_251df0:
    // 0x251df0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x251df0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251df4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x251DF4u;
    {
        const bool branch_taken_0x251df4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x251df4) {
            ctx->pc = 0x251E38u;
            goto label_251e38;
        }
    }
    ctx->pc = 0x251DFCu;
label_251dfc:
    // 0x251dfc: 0x0  nop
    ctx->pc = 0x251dfcu;
    // NOP
    // 0x251e00: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x251e00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x251e04: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x251e04u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x251e08: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x251e08u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x251e0c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x251e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x251e10: 0x246310f0  addiu       $v1, $v1, 0x10F0
    ctx->pc = 0x251e10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4336));
    // 0x251e14: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x251e14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x251e18: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x251e18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x251e1c: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x251e1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x251e20: 0x84830004  lh          $v1, 0x4($a0)
    ctx->pc = 0x251e20u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x251e24: 0x2463fff0  addiu       $v1, $v1, -0x10
    ctx->pc = 0x251e24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967280));
    // 0x251e28: 0xa4830004  sh          $v1, 0x4($a0)
    ctx->pc = 0x251e28u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x251e2c: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x251e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x251e30: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x251e30u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x251e34: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x251e34u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_251e38:
    // 0x251e38: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x251e38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x251e3c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x251e3cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x251e40: 0x86230002  lh          $v1, 0x2($s1)
    ctx->pc = 0x251e40u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x251e44: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x251e44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x251e48: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x251e48u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x251e4c: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x251e4cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x251e50: 0x1460ffea  bnez        $v1, . + 4 + (-0x16 << 2)
    ctx->pc = 0x251E50u;
    {
        const bool branch_taken_0x251e50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x251e50) {
            ctx->pc = 0x251DFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_251dfc;
        }
    }
    ctx->pc = 0x251E58u;
    // 0x251e58: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x251e58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x251e5c: 0x3943c  dsll32      $s2, $v1, 16
    ctx->pc = 0x251e5cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) << (32 + 16));
    // 0x251e60: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x251e60u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_251e64:
    // 0x251e64: 0x0  nop
    ctx->pc = 0x251e64u;
    // NOP
    // 0x251e68: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x251e68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x251e6c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x251e6cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x251e70: 0x28630014  slti        $v1, $v1, 0x14
    ctx->pc = 0x251e70u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x251e74: 0x1460ffdb  bnez        $v1, . + 4 + (-0x25 << 2)
    ctx->pc = 0x251E74u;
    {
        const bool branch_taken_0x251e74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x251e74) {
            ctx->pc = 0x251DE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_251de4;
        }
    }
    ctx->pc = 0x251E7Cu;
label_251e7c:
    // 0x251e7c: 0x0  nop
    ctx->pc = 0x251e7cu;
    // NOP
    // 0x251e80: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x251e80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251e84: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x251E84u;
    {
        const bool branch_taken_0x251e84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x251e84) {
            ctx->pc = 0x251EFCu;
            goto label_251efc;
        }
    }
    ctx->pc = 0x251E8Cu;
label_251e8c:
    // 0x251e8c: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x251e8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x251e90: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x251e90u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x251e94: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x251e94u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x251e98: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x251e98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x251e9c: 0x246310f0  addiu       $v1, $v1, 0x10F0
    ctx->pc = 0x251e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4336));
    // 0x251ea0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x251ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x251ea4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x251ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x251ea8: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x251EA8u;
    {
        const bool branch_taken_0x251ea8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x251ea8) {
            ctx->pc = 0x251EF0u;
            goto label_251ef0;
        }
    }
    ctx->pc = 0x251EB0u;
    // 0x251eb0: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x251eb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x251eb4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x251eb4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x251eb8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x251eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x251ebc: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x251ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x251ec0: 0x244210f0  addiu       $v0, $v0, 0x10F0
    ctx->pc = 0x251ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4336));
    // 0x251ec4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x251ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x251ec8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x251ec8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x251ecc: 0xc0830d8  jal         func_20C360
    ctx->pc = 0x251ECCu;
    SET_GPR_U32(ctx, 31, 0x251ED4u);
    ctx->pc = 0x20C360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C360u, 0x251ECCu, 0x251ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251ED4u;
label_251ed4:
    // 0x251ed4: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x251ed4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x251ed8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x251ed8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x251edc: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x251edcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x251ee0: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x251ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x251ee4: 0x246310f0  addiu       $v1, $v1, 0x10F0
    ctx->pc = 0x251ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4336));
    // 0x251ee8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x251ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x251eec: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x251eecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_251ef0:
    // 0x251ef0: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x251ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x251ef4: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x251ef4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x251ef8: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x251ef8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_251efc:
    // 0x251efc: 0x0  nop
    ctx->pc = 0x251efcu;
    // NOP
    // 0x251f00: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x251f00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x251f04: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x251f04u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x251f08: 0x28630009  slti        $v1, $v1, 0x9
    ctx->pc = 0x251f08u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x251f0c: 0x1460ffdf  bnez        $v1, . + 4 + (-0x21 << 2)
    ctx->pc = 0x251F0Cu;
    {
        const bool branch_taken_0x251f0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x251f0c) {
            ctx->pc = 0x251E8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_251e8c;
        }
    }
    ctx->pc = 0x251F14u;
    // 0x251f14: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x251f14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x251f18: 0xa7838e84  sh          $v1, -0x717C($gp)
    ctx->pc = 0x251f18u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294938244), (uint16_t)GPR_U32(ctx, 3));
label_251f1c:
    // 0x251f1c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x251f1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x251f20: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x251f20u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x251f24: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x251f24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x251f28: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x251f28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x251f2c: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x251f2cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x251f30: 0x3e00008  jr          $ra
    ctx->pc = 0x251F30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x251F30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x251F38u;
    // 0x251f38: 0x0  nop
    ctx->pc = 0x251f38u;
    // NOP
    // 0x251f3c: 0x0  nop
    ctx->pc = 0x251f3cu;
    // NOP
    // 0x251f40: 0x0  nop
    ctx->pc = 0x251f40u;
    // NOP
    // 0x251f44: 0x0  nop
    ctx->pc = 0x251f44u;
    // NOP
    // 0x251f48: 0x0  nop
    ctx->pc = 0x251f48u;
    // NOP
    // 0x251f4c: 0x0  nop
    ctx->pc = 0x251f4cu;
    // NOP
    // 0x251f50: 0x0  nop
    ctx->pc = 0x251f50u;
    // NOP
    // 0x251f54: 0x0  nop
    ctx->pc = 0x251f54u;
    // NOP
    // 0x251f58: 0x0  nop
    ctx->pc = 0x251f58u;
    // NOP
    // 0x251f5c: 0x0  nop
    ctx->pc = 0x251f5cu;
    // NOP
    // 0x251f60: 0x0  nop
    ctx->pc = 0x251f60u;
    // NOP
    // 0x251f64: 0x0  nop
    ctx->pc = 0x251f64u;
    // NOP
    // 0x251f68: 0x0  nop
    ctx->pc = 0x251f68u;
    // NOP
    // 0x251f6c: 0x0  nop
    ctx->pc = 0x251f6cu;
    // NOP
    // 0x251f70: 0x0  nop
    ctx->pc = 0x251f70u;
    // NOP
    // 0x251f74: 0x0  nop
    ctx->pc = 0x251f74u;
    // NOP
    // 0x251f78: 0x0  nop
    ctx->pc = 0x251f78u;
    // NOP
    // 0x251f7c: 0x0  nop
    ctx->pc = 0x251f7cu;
    // NOP
    // 0x251f80: 0x0  nop
    ctx->pc = 0x251f80u;
    // NOP
    // 0x251f84: 0x0  nop
    ctx->pc = 0x251f84u;
    // NOP
    // 0x251f88: 0x0  nop
    ctx->pc = 0x251f88u;
    // NOP
    // 0x251f8c: 0x0  nop
    ctx->pc = 0x251f8cu;
    // NOP
    // 0x251f90: 0x0  nop
    ctx->pc = 0x251f90u;
    // NOP
    // 0x251f94: 0x0  nop
    ctx->pc = 0x251f94u;
    // NOP
    // 0x251f98: 0x0  nop
    ctx->pc = 0x251f98u;
    // NOP
    // 0x251f9c: 0x0  nop
    ctx->pc = 0x251f9cu;
    // NOP
    // 0x251fa0: 0x0  nop
    ctx->pc = 0x251fa0u;
    // NOP
    // 0x251fa4: 0x0  nop
    ctx->pc = 0x251fa4u;
    // NOP
    // 0x251fa8: 0x0  nop
    ctx->pc = 0x251fa8u;
    // NOP
    // 0x251fac: 0x0  nop
    ctx->pc = 0x251facu;
    // NOP
    // 0x251fb0: 0x0  nop
    ctx->pc = 0x251fb0u;
    // NOP
    // 0x251fb4: 0x0  nop
    ctx->pc = 0x251fb4u;
    // NOP
    // 0x251fb8: 0x0  nop
    ctx->pc = 0x251fb8u;
    // NOP
    // 0x251fbc: 0x0  nop
    ctx->pc = 0x251fbcu;
    // NOP
    // 0x251fc0: 0x0  nop
    ctx->pc = 0x251fc0u;
    // NOP
    // 0x251fc4: 0x0  nop
    ctx->pc = 0x251fc4u;
    // NOP
    // 0x251fc8: 0x0  nop
    ctx->pc = 0x251fc8u;
    // NOP
    // 0x251fcc: 0x0  nop
    ctx->pc = 0x251fccu;
    // NOP
    // 0x251fd0: 0x0  nop
    ctx->pc = 0x251fd0u;
    // NOP
    // 0x251fd4: 0x0  nop
    ctx->pc = 0x251fd4u;
    // NOP
    // 0x251fd8: 0x0  nop
    ctx->pc = 0x251fd8u;
    // NOP
    // 0x251fdc: 0x0  nop
    ctx->pc = 0x251fdcu;
    // NOP
    // 0x251fe0: 0x0  nop
    ctx->pc = 0x251fe0u;
    // NOP
    // 0x251fe4: 0x0  nop
    ctx->pc = 0x251fe4u;
    // NOP
    // 0x251fe8: 0x0  nop
    ctx->pc = 0x251fe8u;
    // NOP
    // 0x251fec: 0x0  nop
    ctx->pc = 0x251fecu;
    // NOP
    // 0x251ff0: 0x0  nop
    ctx->pc = 0x251ff0u;
    // NOP
    // 0x251ff4: 0x0  nop
    ctx->pc = 0x251ff4u;
    // NOP
    // 0x251ff8: 0x0  nop
    ctx->pc = 0x251ff8u;
    // NOP
    // 0x251ffc: 0x0  nop
    ctx->pc = 0x251ffcu;
    // NOP
    ctx->pc = 0x252000u;
}
