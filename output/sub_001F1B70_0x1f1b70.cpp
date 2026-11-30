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

// Function: sub_001F1B70
// Address: 0x1f1b70 - 0x1f1f60
void sub_001F1B70_0x1f1b70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F1B70_0x1f1b70");
#endif

    switch (ctx->pc) {
        case 0x1f1ba8u: goto label_1f1ba8;
        case 0x1f1bb4u: goto label_1f1bb4;
        case 0x1f1bc4u: goto label_1f1bc4;
        case 0x1f1bccu: goto label_1f1bcc;
        case 0x1f1be8u: goto label_1f1be8;
        case 0x1f1c7cu: goto label_1f1c7c;
        case 0x1f1c90u: goto label_1f1c90;
        case 0x1f1c98u: goto label_1f1c98;
        case 0x1f1cd4u: goto label_1f1cd4;
        case 0x1f1d18u: goto label_1f1d18;
        case 0x1f1d44u: goto label_1f1d44;
        case 0x1f1d70u: goto label_1f1d70;
        case 0x1f1d9cu: goto label_1f1d9c;
        case 0x1f1dd8u: goto label_1f1dd8;
        case 0x1f1de4u: goto label_1f1de4;
        case 0x1f1df4u: goto label_1f1df4;
        case 0x1f1dfcu: goto label_1f1dfc;
        case 0x1f1e18u: goto label_1f1e18;
        case 0x1f1e28u: goto label_1f1e28;
        case 0x1f1e34u: goto label_1f1e34;
        case 0x1f1e48u: goto label_1f1e48;
        case 0x1f1eb0u: goto label_1f1eb0;
        case 0x1f1ebcu: goto label_1f1ebc;
        case 0x1f1eccu: goto label_1f1ecc;
        case 0x1f1ed4u: goto label_1f1ed4;
        case 0x1f1ef0u: goto label_1f1ef0;
        case 0x1f1f04u: goto label_1f1f04;
        case 0x1f1f10u: goto label_1f1f10;
        case 0x1f1f24u: goto label_1f1f24;
        default: break;
    }

    ctx->pc = 0x1f1b70u;

    // 0x1f1b70: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1f1b70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1f1b74: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x1f1b74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x1f1b78: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1f1b78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1f1b7c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1f1b7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1f1b80: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1f1b80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1f1b84: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1f1b84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1f1b88: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1f1b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1f1b8c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1f1b8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1f1b90: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1f1b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1f1b94: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f1b94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f1b98: 0x8cb01010  lw          $s0, 0x1010($a1)
    ctx->pc = 0x1f1b98u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4112)));
    // 0x1f1b9c: 0x8cb11014  lw          $s1, 0x1014($a1)
    ctx->pc = 0x1f1b9cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4116)));
    // 0x1f1ba0: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1F1BA0u;
    SET_GPR_U32(ctx, 31, 0x1F1BA8u);
    ctx->pc = 0x1F1BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1BA0u;
    // 0x1f1ba4: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1F1BA0u, 0x1F1BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1BA8u;
label_1f1ba8:
    // 0x1f1ba8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f1ba8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1bac: 0xc047600  jal         func_11D800
    ctx->pc = 0x1F1BACu;
    SET_GPR_U32(ctx, 31, 0x1F1BB4u);
    ctx->pc = 0x1F1BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1BACu;
    // 0x1f1bb0: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x1F1BACu, 0x1F1BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1BB4u;
label_1f1bb4:
    // 0x1f1bb4: 0x3c030003  lui         $v1, 0x3
    ctx->pc = 0x1f1bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)3 << 16));
    // 0x1f1bb8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f1bb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1bbc: 0xc04760c  jal         func_11D830
    ctx->pc = 0x1F1BBCu;
    SET_GPR_U32(ctx, 31, 0x1F1BC4u);
    ctx->pc = 0x1F1BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1BBCu;
    // 0x1f1bc0: 0x346517fd  ori         $a1, $v1, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x1F1BBCu, 0x1F1BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1BC4u;
label_1f1bc4:
    // 0x1f1bc4: 0xc046650  jal         func_119940
    ctx->pc = 0x1F1BC4u;
    SET_GPR_U32(ctx, 31, 0x1F1BCCu);
    ctx->pc = 0x1F1BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1BC4u;
    // 0x1f1bc8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x1F1BC4u, 0x1F1BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1BCCu;
label_1f1bcc:
    // 0x1f1bcc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1f1bccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1f1bd0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1f1bd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1bd4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f1bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f1bd8: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1f1bd8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1f1bdc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1f1bdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1f1be0: 0xc047618  jal         func_11D860
    ctx->pc = 0x1F1BE0u;
    SET_GPR_U32(ctx, 31, 0x1F1BE8u);
    ctx->pc = 0x1F1BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1BE0u;
    // 0x1f1be4: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1F1BE0u, 0x1F1BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1BE8u;
label_1f1be8:
    // 0x1f1be8: 0x3c044400  lui         $a0, 0x4400
    ctx->pc = 0x1f1be8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17408 << 16));
    // 0x1f1bec: 0x34038001  ori         $v1, $zero, 0x8001
    ctx->pc = 0x1f1becu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    // 0x1f1bf0: 0x4283c  dsll32      $a1, $a0, 0
    ctx->pc = 0x1f1bf0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1f1bf4: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x1f1bf4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1f1bf8: 0x652825  or          $a1, $v1, $a1
    ctx->pc = 0x1f1bf8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x1f1bfc: 0x24045d10  addiu       $a0, $zero, 0x5D10
    ctx->pc = 0x1f1bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23824));
    // 0x1f1c00: 0xfc450000  sd          $a1, 0x0($v0)
    ctx->pc = 0x1f1c00u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 5));
    // 0x1f1c04: 0x24030046  addiu       $v1, $zero, 0x46
    ctx->pc = 0x1f1c04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x1f1c08: 0xfc440008  sd          $a0, 0x8($v0)
    ctx->pc = 0x1f1c08u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 4));
    // 0x1f1c0c: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x1f1c0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1f1c10: 0xfc430010  sd          $v1, 0x10($v0)
    ctx->pc = 0x1f1c10u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 16), GPR_U64(ctx, 3));
    // 0x1f1c14: 0x24040070  addiu       $a0, $zero, 0x70
    ctx->pc = 0x1f1c14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x1f1c18: 0xa0460018  sb          $a2, 0x18($v0)
    ctx->pc = 0x1f1c18u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 24), (uint8_t)GPR_U32(ctx, 6));
    // 0x1f1c1c: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1f1c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1f1c20: 0xa0460019  sb          $a2, 0x19($v0)
    ctx->pc = 0x1f1c20u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 25), (uint8_t)GPR_U32(ctx, 6));
    // 0x1f1c24: 0x3409fffe  ori         $t1, $zero, 0xFFFE
    ctx->pc = 0x1f1c24u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65534);
    // 0x1f1c28: 0xa045001a  sb          $a1, 0x1A($v0)
    ctx->pc = 0x1f1c28u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 26), (uint8_t)GPR_U32(ctx, 5));
    // 0x1f1c2c: 0x103900  sll         $a3, $s0, 4
    ctx->pc = 0x1f1c2cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x1f1c30: 0xa044001b  sb          $a0, 0x1B($v0)
    ctx->pc = 0x1f1c30u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 27), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f1c34: 0x34058000  ori         $a1, $zero, 0x8000
    ctx->pc = 0x1f1c34u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x1f1c38: 0xac43001c  sw          $v1, 0x1C($v0)
    ctx->pc = 0x1f1c38u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 3));
    // 0x1f1c3c: 0xa73023  subu        $a2, $a1, $a3
    ctx->pc = 0x1f1c3cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x1f1c40: 0xac490024  sw          $t1, 0x24($v0)
    ctx->pc = 0x1f1c40u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 9));
    // 0x1f1c44: 0x24e37fff  addiu       $v1, $a3, 0x7FFF
    ctx->pc = 0x1f1c44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 32767));
    // 0x1f1c48: 0xac49002c  sw          $t1, 0x2C($v0)
    ctx->pc = 0x1f1c48u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 9));
    // 0x1f1c4c: 0x114100  sll         $t0, $s1, 4
    ctx->pc = 0x1f1c4cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x1f1c50: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x1f1c50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1f1c54: 0xa4460020  sh          $a2, 0x20($v0)
    ctx->pc = 0x1f1c54u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 32), (uint16_t)GPR_U32(ctx, 6));
    // 0x1f1c58: 0x25037fff  addiu       $v1, $t0, 0x7FFF
    ctx->pc = 0x1f1c58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 32767));
    // 0x1f1c5c: 0xa82823  subu        $a1, $a1, $t0
    ctx->pc = 0x1f1c5cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x1f1c60: 0xa4440028  sh          $a0, 0x28($v0)
    ctx->pc = 0x1f1c60u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 40), (uint16_t)GPR_U32(ctx, 4));
    // 0x1f1c64: 0x24540030  addiu       $s4, $v0, 0x30
    ctx->pc = 0x1f1c64u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x1f1c68: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1f1c68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1f1c6c: 0xa4450022  sh          $a1, 0x22($v0)
    ctx->pc = 0x1f1c6cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 34), (uint16_t)GPR_U32(ctx, 5));
    // 0x1f1c70: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1f1c70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1c74: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1F1C74u;
    SET_GPR_U32(ctx, 31, 0x1F1C7Cu);
    ctx->pc = 0x1F1C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1C74u;
    // 0x1f1c78: 0xa443002a  sh          $v1, 0x2A($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 42), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1F1C74u, 0x1F1C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1C7Cu;
label_1f1c7c:
    // 0x1f1c7c: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x1f1c7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1f1c80: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x1f1c80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1f1c84: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1f1c84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1c88: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1F1C88u;
    SET_GPR_U32(ctx, 31, 0x1F1C90u);
    ctx->pc = 0x1F1C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1C88u;
    // 0x1f1c8c: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1F1C88u, 0x1F1C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1C90u;
label_1f1c90:
    // 0x1f1c90: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1f1c90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1c94: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1f1c94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f1c98:
    // 0x1f1c98: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1f1c98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x1f1c9c: 0x23d1021  addu        $v0, $s1, $sp
    ctx->pc = 0x1f1c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 29)));
    // 0x1f1ca0: 0x2463d0a0  addiu       $v1, $v1, -0x2F60
    ctx->pc = 0x1f1ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955168));
    // 0x1f1ca4: 0x245200b0  addiu       $s2, $v0, 0xB0
    ctx->pc = 0x1f1ca4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 176));
    // 0x1f1ca8: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x1f1ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1f1cac: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x1f1cacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1f1cb0: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x1f1cb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f1cb4: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x1f1cb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f1cb8: 0xe6410000  swc1        $f1, 0x0($s2)
    ctx->pc = 0x1f1cb8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x1f1cbc: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x1f1cbcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x1f1cc0: 0x8ea31004  lw          $v1, 0x1004($s5)
    ctx->pc = 0x1f1cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4100)));
    // 0x1f1cc4: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1f1cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1f1cc8: 0x3063007f  andi        $v1, $v1, 0x7F
    ctx->pc = 0x1f1cc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
    // 0x1f1ccc: 0xc07e470  jal         func_1F91C0
    ctx->pc = 0x1F1CCCu;
    SET_GPR_U32(ctx, 31, 0x1F1CD4u);
    ctx->pc = 0x1F1CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1CCCu;
    // 0x1f1cd0: 0x432023  subu        $a0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F91C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F91C0u, 0x1F1CCCu, 0x1F1CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1CD4u;
label_1f1cd4:
    // 0x1f1cd4: 0x24420040  addiu       $v0, $v0, 0x40
    ctx->pc = 0x1f1cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x1f1cd8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1f1cd8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1f1cdc: 0xa2420003  sb          $v0, 0x3($s2)
    ctx->pc = 0x1f1cdcu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x1f1ce0: 0x2a020004  slti        $v0, $s0, 0x4
    ctx->pc = 0x1f1ce0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1f1ce4: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x1F1CE4u;
    {
        const bool branch_taken_0x1f1ce4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F1CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1CE4u;
        // 0x1f1ce8: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1ce4) {
            ctx->pc = 0x1F1C98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f1c98;
        }
    }
    ctx->pc = 0x1F1CECu;
    // 0x1f1cec: 0x3403f380  ori         $v1, $zero, 0xF380
    ctx->pc = 0x1f1cecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)62336);
    // 0x1f1cf0: 0x3402f580  ori         $v0, $zero, 0xF580
    ctx->pc = 0x1f1cf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)62848);
    // 0x1f1cf4: 0xa7a30090  sh          $v1, 0x90($sp)
    ctx->pc = 0x1f1cf4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 144), (uint16_t)GPR_U32(ctx, 3));
    // 0x1f1cf8: 0x27b70098  addiu       $s7, $sp, 0x98
    ctx->pc = 0x1f1cf8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x1f1cfc: 0xa6e20000  sh          $v0, 0x0($s7)
    ctx->pc = 0x1f1cfcu;
    WRITE16(ADD32(GPR_U32(ctx, 23), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1f1d00: 0x27b600a0  addiu       $s6, $sp, 0xA0
    ctx->pc = 0x1f1d00u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1f1d04: 0xa6c30000  sh          $v1, 0x0($s6)
    ctx->pc = 0x1f1d04u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1f1d08: 0x27b000a8  addiu       $s0, $sp, 0xA8
    ctx->pc = 0x1f1d08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x1f1d0c: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x1f1d0cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1f1d10: 0xc06981c  jal         func_1A6070
    ctx->pc = 0x1F1D10u;
    SET_GPR_U32(ctx, 31, 0x1F1D18u);
    ctx->pc = 0x1F1D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1D10u;
    // 0x1f1d14: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6070u, 0x1F1D10u, 0x1F1D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1D18u;
label_1f1d18:
    // 0x1f1d18: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x1f1d18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1f1d1c: 0x27b10092  addiu       $s1, $sp, 0x92
    ctx->pc = 0x1f1d1cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 146));
    // 0x1f1d20: 0x2402fffc  addiu       $v0, $zero, -0x4
    ctx->pc = 0x1f1d20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x1f1d24: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1f1d24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1d28: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x1f1d28u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f1d2c: 0x8ea2100c  lw          $v0, 0x100C($s5)
    ctx->pc = 0x1f1d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4108)));
    // 0x1f1d30: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1f1d30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1f1d34: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f1d34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f1d38: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1f1d38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1f1d3c: 0xc06981c  jal         func_1A6070
    ctx->pc = 0x1F1D3Cu;
    SET_GPR_U32(ctx, 31, 0x1F1D44u);
    ctx->pc = 0x1F1D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1D3Cu;
    // 0x1f1d40: 0xa6220000  sh          $v0, 0x0($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6070u, 0x1F1D3Cu, 0x1F1D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1D44u;
label_1f1d44:
    // 0x1f1d44: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x1f1d44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1f1d48: 0x27b2009a  addiu       $s2, $sp, 0x9A
    ctx->pc = 0x1f1d48u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 154));
    // 0x1f1d4c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1f1d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1f1d50: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1f1d50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1d54: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x1f1d54u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f1d58: 0x8ea2100c  lw          $v0, 0x100C($s5)
    ctx->pc = 0x1f1d58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4108)));
    // 0x1f1d5c: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1f1d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1f1d60: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f1d60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f1d64: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1f1d64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1f1d68: 0xc06981c  jal         func_1A6070
    ctx->pc = 0x1F1D68u;
    SET_GPR_U32(ctx, 31, 0x1F1D70u);
    ctx->pc = 0x1F1D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1D68u;
    // 0x1f1d6c: 0xa6420000  sh          $v0, 0x0($s2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6070u, 0x1F1D68u, 0x1F1D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1D70u;
label_1f1d70:
    // 0x1f1d70: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x1f1d70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1f1d74: 0x27b300a2  addiu       $s3, $sp, 0xA2
    ctx->pc = 0x1f1d74u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 162));
    // 0x1f1d78: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x1f1d78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x1f1d7c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1f1d7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1d80: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x1f1d80u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f1d84: 0x8ea2100c  lw          $v0, 0x100C($s5)
    ctx->pc = 0x1f1d84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4108)));
    // 0x1f1d88: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1f1d88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1f1d8c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f1d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f1d90: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1f1d90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1f1d94: 0xc06981c  jal         func_1A6070
    ctx->pc = 0x1F1D94u;
    SET_GPR_U32(ctx, 31, 0x1F1D9Cu);
    ctx->pc = 0x1F1D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1D94u;
    // 0x1f1d98: 0xa6620000  sh          $v0, 0x0($s3) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6070u, 0x1F1D94u, 0x1F1D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1D9Cu;
label_1f1d9c:
    // 0x1f1d9c: 0x8ea3100c  lw          $v1, 0x100C($s5)
    ctx->pc = 0x1f1d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4108)));
    // 0x1f1da0: 0x22900  sll         $a1, $v0, 4
    ctx->pc = 0x1f1da0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1f1da4: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1f1da4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1f1da8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1f1da8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1dac: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x1f1dacu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1f1db0: 0x27b400aa  addiu       $s4, $sp, 0xAA
    ctx->pc = 0x1f1db0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 170));
    // 0x1f1db4: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x1f1db4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1f1db8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1f1db8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1f1dbc: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1f1dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1f1dc0: 0xa6820000  sh          $v0, 0x0($s4)
    ctx->pc = 0x1f1dc0u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1f1dc4: 0xafa00094  sw          $zero, 0x94($sp)
    ctx->pc = 0x1f1dc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 0));
    // 0x1f1dc8: 0xafa0009c  sw          $zero, 0x9C($sp)
    ctx->pc = 0x1f1dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 0));
    // 0x1f1dcc: 0xafa000a4  sw          $zero, 0xA4($sp)
    ctx->pc = 0x1f1dccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 0));
    // 0x1f1dd0: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1F1DD0u;
    SET_GPR_U32(ctx, 31, 0x1F1DD8u);
    ctx->pc = 0x1F1DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1DD0u;
    // 0x1f1dd4: 0xafa000ac  sw          $zero, 0xAC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1F1DD0u, 0x1F1DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1DD8u;
label_1f1dd8:
    // 0x1f1dd8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f1dd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1ddc: 0xc047600  jal         func_11D800
    ctx->pc = 0x1F1DDCu;
    SET_GPR_U32(ctx, 31, 0x1F1DE4u);
    ctx->pc = 0x1F1DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1DDCu;
    // 0x1f1de0: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x1F1DDCu, 0x1F1DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1DE4u;
label_1f1de4:
    // 0x1f1de4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f1de4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1de8: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x1f1de8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x1f1dec: 0xc04760c  jal         func_11D830
    ctx->pc = 0x1F1DECu;
    SET_GPR_U32(ctx, 31, 0x1F1DF4u);
    ctx->pc = 0x1F1DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1DECu;
    // 0x1f1df0: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x1F1DECu, 0x1F1DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1DF4u;
label_1f1df4:
    // 0x1f1df4: 0xc046650  jal         func_119940
    ctx->pc = 0x1F1DF4u;
    SET_GPR_U32(ctx, 31, 0x1F1DFCu);
    ctx->pc = 0x1F1DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1DF4u;
    // 0x1f1df8: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x1F1DF4u, 0x1F1DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1DFCu;
label_1f1dfc:
    // 0x1f1dfc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1f1dfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1f1e00: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1f1e00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1e04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f1e04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f1e08: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1f1e08u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1f1e0c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1f1e0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1f1e10: 0xc047618  jal         func_11D860
    ctx->pc = 0x1F1E10u;
    SET_GPR_U32(ctx, 31, 0x1F1E18u);
    ctx->pc = 0x1F1E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1E10u;
    // 0x1f1e14: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1F1E10u, 0x1F1E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1E18u;
label_1f1e18:
    // 0x1f1e18: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f1e18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1e1c: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x1f1e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1f1e20: 0xc050e34  jal         func_1438D0
    ctx->pc = 0x1F1E20u;
    SET_GPR_U32(ctx, 31, 0x1F1E28u);
    ctx->pc = 0x1F1E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1E20u;
    // 0x1f1e24: 0x27a600b0  addiu       $a2, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1438D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1438D0u, 0x1F1E20u, 0x1F1E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1E28u;
label_1f1e28:
    // 0x1f1e28: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1f1e28u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1e2c: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1F1E2Cu;
    SET_GPR_U32(ctx, 31, 0x1F1E34u);
    ctx->pc = 0x1F1E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1E2Cu;
    // 0x1f1e30: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1F1E2Cu, 0x1F1E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1E34u;
label_1f1e34:
    // 0x1f1e34: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x1f1e34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1f1e38: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x1f1e38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1f1e3c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1f1e3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1e40: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1F1E40u;
    SET_GPR_U32(ctx, 31, 0x1F1E48u);
    ctx->pc = 0x1F1E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1E40u;
    // 0x1f1e44: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1F1E40u, 0x1F1E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1E48u;
label_1f1e48:
    // 0x1f1e48: 0x97a20090  lhu         $v0, 0x90($sp)
    ctx->pc = 0x1f1e48u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1f1e4c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1f1e4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1e50: 0x24420040  addiu       $v0, $v0, 0x40
    ctx->pc = 0x1f1e50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x1f1e54: 0xa7a20090  sh          $v0, 0x90($sp)
    ctx->pc = 0x1f1e54u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 144), (uint16_t)GPR_U32(ctx, 2));
    // 0x1f1e58: 0x96e20000  lhu         $v0, 0x0($s7)
    ctx->pc = 0x1f1e58u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x1f1e5c: 0x24420040  addiu       $v0, $v0, 0x40
    ctx->pc = 0x1f1e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x1f1e60: 0xa6e20000  sh          $v0, 0x0($s7)
    ctx->pc = 0x1f1e60u;
    WRITE16(ADD32(GPR_U32(ctx, 23), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1f1e64: 0x96c20000  lhu         $v0, 0x0($s6)
    ctx->pc = 0x1f1e64u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1f1e68: 0x24420040  addiu       $v0, $v0, 0x40
    ctx->pc = 0x1f1e68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x1f1e6c: 0xa6c20000  sh          $v0, 0x0($s6)
    ctx->pc = 0x1f1e6cu;
    WRITE16(ADD32(GPR_U32(ctx, 22), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1f1e70: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x1f1e70u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1f1e74: 0x24420040  addiu       $v0, $v0, 0x40
    ctx->pc = 0x1f1e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x1f1e78: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x1f1e78u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1f1e7c: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x1f1e7cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1f1e80: 0x24420040  addiu       $v0, $v0, 0x40
    ctx->pc = 0x1f1e80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x1f1e84: 0xa6220000  sh          $v0, 0x0($s1)
    ctx->pc = 0x1f1e84u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1f1e88: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x1f1e88u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1f1e8c: 0x24420040  addiu       $v0, $v0, 0x40
    ctx->pc = 0x1f1e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x1f1e90: 0xa6420000  sh          $v0, 0x0($s2)
    ctx->pc = 0x1f1e90u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1f1e94: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x1f1e94u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1f1e98: 0x24420040  addiu       $v0, $v0, 0x40
    ctx->pc = 0x1f1e98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x1f1e9c: 0xa6620000  sh          $v0, 0x0($s3)
    ctx->pc = 0x1f1e9cu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1f1ea0: 0x96820000  lhu         $v0, 0x0($s4)
    ctx->pc = 0x1f1ea0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1f1ea4: 0x24420040  addiu       $v0, $v0, 0x40
    ctx->pc = 0x1f1ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x1f1ea8: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1F1EA8u;
    SET_GPR_U32(ctx, 31, 0x1F1EB0u);
    ctx->pc = 0x1F1EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1EA8u;
    // 0x1f1eac: 0xa6820000  sh          $v0, 0x0($s4) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1F1EA8u, 0x1F1EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1EB0u;
label_1f1eb0:
    // 0x1f1eb0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f1eb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1eb4: 0xc047600  jal         func_11D800
    ctx->pc = 0x1F1EB4u;
    SET_GPR_U32(ctx, 31, 0x1F1EBCu);
    ctx->pc = 0x1F1EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1EB4u;
    // 0x1f1eb8: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x1F1EB4u, 0x1F1EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1EBCu;
label_1f1ebc:
    // 0x1f1ebc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f1ebcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1ec0: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x1f1ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x1f1ec4: 0xc04760c  jal         func_11D830
    ctx->pc = 0x1F1EC4u;
    SET_GPR_U32(ctx, 31, 0x1F1ECCu);
    ctx->pc = 0x1F1EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1EC4u;
    // 0x1f1ec8: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x1F1EC4u, 0x1F1ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1ECCu;
label_1f1ecc:
    // 0x1f1ecc: 0xc046650  jal         func_119940
    ctx->pc = 0x1F1ECCu;
    SET_GPR_U32(ctx, 31, 0x1F1ED4u);
    ctx->pc = 0x1F1ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1ECCu;
    // 0x1f1ed0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x1F1ECCu, 0x1F1ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1ED4u;
label_1f1ed4:
    // 0x1f1ed4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1f1ed4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1f1ed8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1f1ed8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1edc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f1edcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f1ee0: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1f1ee0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1f1ee4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1f1ee4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1f1ee8: 0xc047618  jal         func_11D860
    ctx->pc = 0x1F1EE8u;
    SET_GPR_U32(ctx, 31, 0x1F1EF0u);
    ctx->pc = 0x1F1EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1EE8u;
    // 0x1f1eec: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1F1EE8u, 0x1F1EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1EF0u;
label_1f1ef0:
    // 0x1f1ef0: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x1f1ef0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
    // 0x1f1ef4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f1ef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1ef8: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x1f1ef8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1f1efc: 0xc050e34  jal         func_1438D0
    ctx->pc = 0x1F1EFCu;
    SET_GPR_U32(ctx, 31, 0x1F1F04u);
    ctx->pc = 0x1F1F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1EFCu;
    // 0x1f1f00: 0x24c6d0c0  addiu       $a2, $a2, -0x2F40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294955200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1438D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1438D0u, 0x1F1EFCu, 0x1F1F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1F04u;
label_1f1f04:
    // 0x1f1f04: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f1f04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1f08: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1F1F08u;
    SET_GPR_U32(ctx, 31, 0x1F1F10u);
    ctx->pc = 0x1F1F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1F08u;
    // 0x1f1f0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1F1F08u, 0x1F1F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1F10u;
label_1f1f10:
    // 0x1f1f10: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x1f1f10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1f1f14: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x1f1f14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1f1f18: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1f1f18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1f1c: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1F1F1Cu;
    SET_GPR_U32(ctx, 31, 0x1F1F24u);
    ctx->pc = 0x1F1F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1F1Cu;
    // 0x1f1f20: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1F1F1Cu, 0x1F1F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1F24u;
label_1f1f24:
    // 0x1f1f24: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1f1f24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1f28: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1f1f28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1f1f2c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1f1f2cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1f1f30: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1f1f30u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1f1f34: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1f1f34u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f1f38: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1f1f38u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f1f3c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1f1f3cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f1f40: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1f1f40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f1f44: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1f1f44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f1f48: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f1f48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f1f4c: 0x3e00008  jr          $ra
    ctx->pc = 0x1F1F4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F1F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1F4Cu;
        // 0x1f1f50: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F1F4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F1F54u;
    // 0x1f1f54: 0x0  nop
    ctx->pc = 0x1f1f54u;
    // NOP
    // 0x1f1f58: 0x0  nop
    ctx->pc = 0x1f1f58u;
    // NOP
    // 0x1f1f5c: 0x0  nop
    ctx->pc = 0x1f1f5cu;
    // NOP
    ctx->pc = 0x1f1f60u;
}
