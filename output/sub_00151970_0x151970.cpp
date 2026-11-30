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

// Function: sub_00151970
// Address: 0x151970 - 0x151e80
void sub_00151970_0x151970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00151970_0x151970");
#endif

    switch (ctx->pc) {
        case 0x15199cu: goto label_15199c;
        case 0x1519acu: goto label_1519ac;
        case 0x1519c0u: goto label_1519c0;
        case 0x1519c8u: goto label_1519c8;
        case 0x1519d4u: goto label_1519d4;
        case 0x1519fcu: goto label_1519fc;
        case 0x151a04u: goto label_151a04;
        case 0x151a2cu: goto label_151a2c;
        case 0x151a34u: goto label_151a34;
        case 0x151a44u: goto label_151a44;
        case 0x151a4cu: goto label_151a4c;
        case 0x151a68u: goto label_151a68;
        case 0x151a84u: goto label_151a84;
        case 0x151a98u: goto label_151a98;
        case 0x151ab4u: goto label_151ab4;
        case 0x151ad4u: goto label_151ad4;
        case 0x151adcu: goto label_151adc;
        case 0x151ae4u: goto label_151ae4;
        case 0x151b00u: goto label_151b00;
        case 0x151b14u: goto label_151b14;
        case 0x151b30u: goto label_151b30;
        case 0x151b50u: goto label_151b50;
        case 0x151b5cu: goto label_151b5c;
        case 0x151b70u: goto label_151b70;
        case 0x151b78u: goto label_151b78;
        case 0x151b80u: goto label_151b80;
        case 0x151b88u: goto label_151b88;
        case 0x151ba4u: goto label_151ba4;
        case 0x151bc0u: goto label_151bc0;
        case 0x151bd4u: goto label_151bd4;
        case 0x151bf0u: goto label_151bf0;
        case 0x151c10u: goto label_151c10;
        case 0x151c18u: goto label_151c18;
        case 0x151c20u: goto label_151c20;
        case 0x151c3cu: goto label_151c3c;
        case 0x151c50u: goto label_151c50;
        case 0x151c6cu: goto label_151c6c;
        case 0x151c8cu: goto label_151c8c;
        case 0x151c98u: goto label_151c98;
        case 0x151cacu: goto label_151cac;
        case 0x151cb4u: goto label_151cb4;
        case 0x151cbcu: goto label_151cbc;
        case 0x151cc8u: goto label_151cc8;
        case 0x151ce0u: goto label_151ce0;
        case 0x151cf4u: goto label_151cf4;
        case 0x151d10u: goto label_151d10;
        case 0x151d34u: goto label_151d34;
        case 0x151d50u: goto label_151d50;
        case 0x151d84u: goto label_151d84;
        case 0x151d90u: goto label_151d90;
        case 0x151d9cu: goto label_151d9c;
        case 0x151db4u: goto label_151db4;
        case 0x151dc4u: goto label_151dc4;
        case 0x151de8u: goto label_151de8;
        case 0x151dfcu: goto label_151dfc;
        case 0x151e24u: goto label_151e24;
        case 0x151e38u: goto label_151e38;
        case 0x151e60u: goto label_151e60;
        default: break;
    }

    ctx->pc = 0x151970u;

    // 0x151970: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x151970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x151974: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x151974u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x151978: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x151978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x15197c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x15197cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x151980: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x151980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x151984: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x151984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x151988: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x151988u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15198c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x15198cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x151990: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x151990u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x151994: 0xc0402e0  jal         func_100B80
    ctx->pc = 0x151994u;
    SET_GPR_U32(ctx, 31, 0x15199Cu);
    ctx->pc = 0x151998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151994u;
    // 0x151998: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100B80u, 0x151994u, 0x15199Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15199Cu;
label_15199c:
    // 0x15199c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x15199cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1519a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1519a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1519a4: 0xc040454  jal         func_101150
    ctx->pc = 0x1519A4u;
    SET_GPR_U32(ctx, 31, 0x1519ACu);
    ctx->pc = 0x1519A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1519A4u;
    // 0x1519a8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101150u, 0x1519A4u, 0x1519ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1519ACu;
label_1519ac:
    // 0x1519ac: 0x3c024108  lui         $v0, 0x4108
    ctx->pc = 0x1519acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16648 << 16));
    // 0x1519b0: 0x3c047000  lui         $a0, 0x7000
    ctx->pc = 0x1519b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28672 << 16));
    // 0x1519b4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1519b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1519b8: 0xc057d0c  jal         func_15F430
    ctx->pc = 0x1519B8u;
    SET_GPR_U32(ctx, 31, 0x1519C0u);
    ctx->pc = 0x1519BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1519B8u;
    // 0x1519bc: 0x260507d0  addiu       $a1, $s0, 0x7D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 2000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15F430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F430u, 0x1519B8u, 0x1519C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1519C0u;
label_1519c0:
    // 0x1519c0: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1519C0u;
    SET_GPR_U32(ctx, 31, 0x1519C8u);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1519C0u, 0x1519C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1519C8u;
label_1519c8:
    // 0x1519c8: 0x3c047000  lui         $a0, 0x7000
    ctx->pc = 0x1519c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28672 << 16));
    // 0x1519cc: 0xc047f44  jal         func_11FD10
    ctx->pc = 0x1519CCu;
    SET_GPR_U32(ctx, 31, 0x1519D4u);
    ctx->pc = 0x1519D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1519CCu;
    // 0x1519d0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD10u, 0x1519CCu, 0x1519D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1519D4u;
label_1519d4:
    // 0x1519d4: 0x8e030478  lw          $v1, 0x478($s0)
    ctx->pc = 0x1519d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1144)));
    // 0x1519d8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1519d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1519dc: 0x641804  sllv        $v1, $a0, $v1
    ctx->pc = 0x1519dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 3) & 0x1F));
    // 0x1519e0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1519e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1519e4: 0xae0207e8  sw          $v0, 0x7E8($s0)
    ctx->pc = 0x1519e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2024), GPR_U32(ctx, 2));
    // 0x1519e8: 0x8e0207e8  lw          $v0, 0x7E8($s0)
    ctx->pc = 0x1519e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2024)));
    // 0x1519ec: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1519ECu;
    {
        const bool branch_taken_0x1519ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1519ec) {
            ctx->pc = 0x1519FCu;
            goto label_1519fc;
        }
    }
    ctx->pc = 0x1519F4u;
    // 0x1519f4: 0x1000011a  b           . + 4 + (0x11A << 2)
    ctx->pc = 0x1519F4u;
    {
        const bool branch_taken_0x1519f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1519F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1519F4u;
        // 0x1519f8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1519f4) {
            ctx->pc = 0x151E60u;
            goto label_151e60;
        }
    }
    ctx->pc = 0x1519FCu;
label_1519fc:
    // 0x1519fc: 0xc0473a4  jal         func_11CE90
    ctx->pc = 0x1519FCu;
    SET_GPR_U32(ctx, 31, 0x151A04u);
    ctx->pc = 0x11CE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE90u, 0x1519FCu, 0x151A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151A04u;
label_151a04:
    // 0x151a04: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x151a04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x151a08: 0x104300aa  beq         $v0, $v1, . + 4 + (0xAA << 2)
    ctx->pc = 0x151A08u;
    {
        const bool branch_taken_0x151a08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x151A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151A08u;
        // 0x151a0c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151a08) {
            ctx->pc = 0x151CB4u;
            goto label_151cb4;
        }
    }
    ctx->pc = 0x151A10u;
    // 0x151a10: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x151a10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x151a14: 0x104300a7  beq         $v0, $v1, . + 4 + (0xA7 << 2)
    ctx->pc = 0x151A14u;
    {
        const bool branch_taken_0x151a14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x151A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151A14u;
        // 0x151a18: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151a14) {
            ctx->pc = 0x151CB4u;
            goto label_151cb4;
        }
    }
    ctx->pc = 0x151A1Cu;
    // 0x151a1c: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x151A1Cu;
    {
        const bool branch_taken_0x151a1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x151a1c) {
            ctx->pc = 0x151A2Cu;
            goto label_151a2c;
        }
    }
    ctx->pc = 0x151A24u;
    // 0x151a24: 0x100000e4  b           . + 4 + (0xE4 << 2)
    ctx->pc = 0x151A24u;
    {
        const bool branch_taken_0x151a24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x151A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151A24u;
        // 0x151a28: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151a24) {
            ctx->pc = 0x151DB8u;
            goto label_151db8;
        }
    }
    ctx->pc = 0x151A2Cu;
label_151a2c:
    // 0x151a2c: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x151A2Cu;
    SET_GPR_U32(ctx, 31, 0x151A34u);
    ctx->pc = 0x151A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151A2Cu;
    // 0x151a30: 0x8e040478  lw          $a0, 0x478($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1144)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x151A2Cu, 0x151A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151A34u;
label_151a34:
    // 0x151a34: 0x14400050  bnez        $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x151A34u;
    {
        const bool branch_taken_0x151a34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x151A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151A34u;
        // 0x151a38: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151a34) {
            ctx->pc = 0x151B78u;
            goto label_151b78;
        }
    }
    ctx->pc = 0x151A3Cu;
    // 0x151a3c: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x151A3Cu;
    SET_GPR_U32(ctx, 31, 0x151A44u);
    ctx->pc = 0x151A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151A3Cu;
    // 0x151a40: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x151A3Cu, 0x151A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151A44u;
label_151a44:
    // 0x151a44: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x151A44u;
    SET_GPR_U32(ctx, 31, 0x151A4Cu);
    ctx->pc = 0x151A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151A44u;
    // 0x151a48: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x151A44u, 0x151A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151A4Cu;
label_151a4c:
    // 0x151a4c: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x151a4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x151a50: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x151a50u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x151a54: 0x9022f1b5  lbu         $v0, -0xE4B($at)
    ctx->pc = 0x151a54u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294963637)));
    // 0x151a58: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x151A58u;
    {
        const bool branch_taken_0x151a58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x151a58) {
            ctx->pc = 0x151ADCu;
            goto label_151adc;
        }
    }
    ctx->pc = 0x151A60u;
    // 0x151a60: 0xc046658  jal         func_119960
    ctx->pc = 0x151A60u;
    SET_GPR_U32(ctx, 31, 0x151A68u);
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x151A60u, 0x151A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151A68u;
label_151a68:
    // 0x151a68: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x151a68u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x151a6c: 0x34038320  ori         $v1, $zero, 0x8320
    ctx->pc = 0x151a6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33568);
    // 0x151a70: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x151a70u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x151a74: 0x8e020478  lw          $v0, 0x478($s0)
    ctx->pc = 0x151a74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1144)));
    // 0x151a78: 0x648823  subu        $s1, $v1, $a0
    ctx->pc = 0x151a78u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x151a7c: 0xc046778  jal         func_119DE0
    ctx->pc = 0x151A7Cu;
    SET_GPR_U32(ctx, 31, 0x151A84u);
    ctx->pc = 0x151A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151A7Cu;
    // 0x151a80: 0x2444000e  addiu       $a0, $v0, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119DE0u, 0x151A7Cu, 0x151A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151A84u;
label_151a84:
    // 0x151a84: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x151a84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x151a88: 0x2221023  subu        $v0, $s1, $v0
    ctx->pc = 0x151a88u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x151a8c: 0x2883c  dsll32      $s1, $v0, 0
    ctx->pc = 0x151a8cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 0));
    // 0x151a90: 0xc04665c  jal         func_119970
    ctx->pc = 0x151A90u;
    SET_GPR_U32(ctx, 31, 0x151A98u);
    ctx->pc = 0x151A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151A90u;
    // 0x151a94: 0x11883f  dsra32      $s1, $s1, 0 (Delay Slot)
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x151A90u, 0x151A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151A98u;
label_151a98:
    // 0x151a98: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x151a98u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x151a9c: 0x34038730  ori         $v1, $zero, 0x8730
    ctx->pc = 0x151a9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)34608);
    // 0x151aa0: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x151aa0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x151aa4: 0x8e020478  lw          $v0, 0x478($s0)
    ctx->pc = 0x151aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1144)));
    // 0x151aa8: 0x649823  subu        $s3, $v1, $a0
    ctx->pc = 0x151aa8u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x151aac: 0xc046784  jal         func_119E10
    ctx->pc = 0x151AACu;
    SET_GPR_U32(ctx, 31, 0x151AB4u);
    ctx->pc = 0x151AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151AACu;
    // 0x151ab0: 0x2444000e  addiu       $a0, $v0, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119E10u, 0x151AACu, 0x151AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151AB4u;
label_151ab4:
    // 0x151ab4: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x151ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x151ab8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x151ab8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151abc: 0x2621023  subu        $v0, $s3, $v0
    ctx->pc = 0x151abcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x151ac0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x151ac0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x151ac4: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x151ac4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x151ac8: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x151ac8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x151acc: 0xc0475dc  jal         func_11D770
    ctx->pc = 0x151ACCu;
    SET_GPR_U32(ctx, 31, 0x151AD4u);
    ctx->pc = 0x151AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151ACCu;
    // 0x151ad0: 0x2222825  or          $a1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D770u, 0x151ACCu, 0x151AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151AD4u;
label_151ad4:
    // 0x151ad4: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x151AD4u;
    {
        const bool branch_taken_0x151ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x151AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151AD4u;
        // 0x151ad8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151ad4) {
            ctx->pc = 0x151B54u;
            goto label_151b54;
        }
    }
    ctx->pc = 0x151ADCu;
label_151adc:
    // 0x151adc: 0xc046658  jal         func_119960
    ctx->pc = 0x151ADCu;
    SET_GPR_U32(ctx, 31, 0x151AE4u);
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x151ADCu, 0x151AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151AE4u;
label_151ae4:
    // 0x151ae4: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x151ae4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x151ae8: 0x34038c80  ori         $v1, $zero, 0x8C80
    ctx->pc = 0x151ae8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)35968);
    // 0x151aec: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x151aecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x151af0: 0x8e020478  lw          $v0, 0x478($s0)
    ctx->pc = 0x151af0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1144)));
    // 0x151af4: 0x648823  subu        $s1, $v1, $a0
    ctx->pc = 0x151af4u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x151af8: 0xc046778  jal         func_119DE0
    ctx->pc = 0x151AF8u;
    SET_GPR_U32(ctx, 31, 0x151B00u);
    ctx->pc = 0x151AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151AF8u;
    // 0x151afc: 0x2444000e  addiu       $a0, $v0, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119DE0u, 0x151AF8u, 0x151B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151B00u;
label_151b00:
    // 0x151b00: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x151b00u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x151b04: 0x2221023  subu        $v0, $s1, $v0
    ctx->pc = 0x151b04u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x151b08: 0x2883c  dsll32      $s1, $v0, 0
    ctx->pc = 0x151b08u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 0));
    // 0x151b0c: 0xc04665c  jal         func_119970
    ctx->pc = 0x151B0Cu;
    SET_GPR_U32(ctx, 31, 0x151B14u);
    ctx->pc = 0x151B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151B0Cu;
    // 0x151b10: 0x11883f  dsra32      $s1, $s1, 0 (Delay Slot)
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x151B0Cu, 0x151B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151B14u;
label_151b14:
    // 0x151b14: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x151b14u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x151b18: 0x340380a0  ori         $v1, $zero, 0x80A0
    ctx->pc = 0x151b18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32928);
    // 0x151b1c: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x151b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x151b20: 0x8e020478  lw          $v0, 0x478($s0)
    ctx->pc = 0x151b20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1144)));
    // 0x151b24: 0x649823  subu        $s3, $v1, $a0
    ctx->pc = 0x151b24u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x151b28: 0xc046784  jal         func_119E10
    ctx->pc = 0x151B28u;
    SET_GPR_U32(ctx, 31, 0x151B30u);
    ctx->pc = 0x151B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151B28u;
    // 0x151b2c: 0x2444000e  addiu       $a0, $v0, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119E10u, 0x151B28u, 0x151B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151B30u;
label_151b30:
    // 0x151b30: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x151b30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x151b34: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x151b34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151b38: 0x2621023  subu        $v0, $s3, $v0
    ctx->pc = 0x151b38u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x151b3c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x151b3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x151b40: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x151b40u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x151b44: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x151b44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x151b48: 0xc0475dc  jal         func_11D770
    ctx->pc = 0x151B48u;
    SET_GPR_U32(ctx, 31, 0x151B50u);
    ctx->pc = 0x151B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151B48u;
    // 0x151b4c: 0x2222825  or          $a1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D770u, 0x151B48u, 0x151B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151B50u;
label_151b50:
    // 0x151b50: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x151b50u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_151b54:
    // 0x151b54: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x151B54u;
    SET_GPR_U32(ctx, 31, 0x151B5Cu);
    ctx->pc = 0x151B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151B54u;
    // 0x151b58: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x151B54u, 0x151B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151B5Cu;
label_151b5c:
    // 0x151b5c: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x151b5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x151b60: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x151b60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151b64: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x151b64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151b68: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x151B68u;
    SET_GPR_U32(ctx, 31, 0x151B70u);
    ctx->pc = 0x151B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151B68u;
    // 0x151b6c: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x151B68u, 0x151B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151B70u;
label_151b70:
    // 0x151b70: 0x10000090  b           . + 4 + (0x90 << 2)
    ctx->pc = 0x151B70u;
    {
        const bool branch_taken_0x151b70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x151b70) {
            ctx->pc = 0x151DB4u;
            goto label_151db4;
        }
    }
    ctx->pc = 0x151B78u;
label_151b78:
    // 0x151b78: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x151B78u;
    SET_GPR_U32(ctx, 31, 0x151B80u);
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x151B78u, 0x151B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151B80u;
label_151b80:
    // 0x151b80: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x151B80u;
    SET_GPR_U32(ctx, 31, 0x151B88u);
    ctx->pc = 0x151B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151B80u;
    // 0x151b84: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x151B80u, 0x151B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151B88u;
label_151b88:
    // 0x151b88: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x151b88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x151b8c: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x151b8cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x151b90: 0x9022f1b5  lbu         $v0, -0xE4B($at)
    ctx->pc = 0x151b90u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294963637)));
    // 0x151b94: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x151B94u;
    {
        const bool branch_taken_0x151b94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x151b94) {
            ctx->pc = 0x151C18u;
            goto label_151c18;
        }
    }
    ctx->pc = 0x151B9Cu;
    // 0x151b9c: 0xc046658  jal         func_119960
    ctx->pc = 0x151B9Cu;
    SET_GPR_U32(ctx, 31, 0x151BA4u);
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x151B9Cu, 0x151BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151BA4u;
label_151ba4:
    // 0x151ba4: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x151ba4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x151ba8: 0x24037ce0  addiu       $v1, $zero, 0x7CE0
    ctx->pc = 0x151ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31968));
    // 0x151bac: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x151bacu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x151bb0: 0x8e020478  lw          $v0, 0x478($s0)
    ctx->pc = 0x151bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1144)));
    // 0x151bb4: 0x648823  subu        $s1, $v1, $a0
    ctx->pc = 0x151bb4u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x151bb8: 0xc046778  jal         func_119DE0
    ctx->pc = 0x151BB8u;
    SET_GPR_U32(ctx, 31, 0x151BC0u);
    ctx->pc = 0x151BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151BB8u;
    // 0x151bbc: 0x2444000e  addiu       $a0, $v0, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119DE0u, 0x151BB8u, 0x151BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151BC0u;
label_151bc0:
    // 0x151bc0: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x151bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x151bc4: 0x2221023  subu        $v0, $s1, $v0
    ctx->pc = 0x151bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x151bc8: 0x2883c  dsll32      $s1, $v0, 0
    ctx->pc = 0x151bc8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 0));
    // 0x151bcc: 0xc04665c  jal         func_119970
    ctx->pc = 0x151BCCu;
    SET_GPR_U32(ctx, 31, 0x151BD4u);
    ctx->pc = 0x151BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151BCCu;
    // 0x151bd0: 0x11883f  dsra32      $s1, $s1, 0 (Delay Slot)
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x151BCCu, 0x151BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151BD4u;
label_151bd4:
    // 0x151bd4: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x151bd4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x151bd8: 0x240378d0  addiu       $v1, $zero, 0x78D0
    ctx->pc = 0x151bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30928));
    // 0x151bdc: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x151bdcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x151be0: 0x8e020478  lw          $v0, 0x478($s0)
    ctx->pc = 0x151be0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1144)));
    // 0x151be4: 0x649823  subu        $s3, $v1, $a0
    ctx->pc = 0x151be4u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x151be8: 0xc046784  jal         func_119E10
    ctx->pc = 0x151BE8u;
    SET_GPR_U32(ctx, 31, 0x151BF0u);
    ctx->pc = 0x151BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151BE8u;
    // 0x151bec: 0x2444000e  addiu       $a0, $v0, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119E10u, 0x151BE8u, 0x151BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151BF0u;
label_151bf0:
    // 0x151bf0: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x151bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x151bf4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x151bf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151bf8: 0x2621023  subu        $v0, $s3, $v0
    ctx->pc = 0x151bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x151bfc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x151bfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x151c00: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x151c00u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x151c04: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x151c04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x151c08: 0xc0475dc  jal         func_11D770
    ctx->pc = 0x151C08u;
    SET_GPR_U32(ctx, 31, 0x151C10u);
    ctx->pc = 0x151C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151C08u;
    // 0x151c0c: 0x2222825  or          $a1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D770u, 0x151C08u, 0x151C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151C10u;
label_151c10:
    // 0x151c10: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x151C10u;
    {
        const bool branch_taken_0x151c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x151C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151C10u;
        // 0x151c14: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151c10) {
            ctx->pc = 0x151C90u;
            goto label_151c90;
        }
    }
    ctx->pc = 0x151C18u;
label_151c18:
    // 0x151c18: 0xc046658  jal         func_119960
    ctx->pc = 0x151C18u;
    SET_GPR_U32(ctx, 31, 0x151C20u);
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x151C18u, 0x151C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151C20u;
label_151c20:
    // 0x151c20: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x151c20u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x151c24: 0x24037380  addiu       $v1, $zero, 0x7380
    ctx->pc = 0x151c24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 29568));
    // 0x151c28: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x151c28u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x151c2c: 0x8e020478  lw          $v0, 0x478($s0)
    ctx->pc = 0x151c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1144)));
    // 0x151c30: 0x648823  subu        $s1, $v1, $a0
    ctx->pc = 0x151c30u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x151c34: 0xc046778  jal         func_119DE0
    ctx->pc = 0x151C34u;
    SET_GPR_U32(ctx, 31, 0x151C3Cu);
    ctx->pc = 0x151C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151C34u;
    // 0x151c38: 0x2444000e  addiu       $a0, $v0, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119DE0u, 0x151C34u, 0x151C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151C3Cu;
label_151c3c:
    // 0x151c3c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x151c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x151c40: 0x2221023  subu        $v0, $s1, $v0
    ctx->pc = 0x151c40u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x151c44: 0x2883c  dsll32      $s1, $v0, 0
    ctx->pc = 0x151c44u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 0));
    // 0x151c48: 0xc04665c  jal         func_119970
    ctx->pc = 0x151C48u;
    SET_GPR_U32(ctx, 31, 0x151C50u);
    ctx->pc = 0x151C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151C48u;
    // 0x151c4c: 0x11883f  dsra32      $s1, $s1, 0 (Delay Slot)
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x151C48u, 0x151C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151C50u;
label_151c50:
    // 0x151c50: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x151c50u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x151c54: 0x24037e20  addiu       $v1, $zero, 0x7E20
    ctx->pc = 0x151c54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32288));
    // 0x151c58: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x151c58u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x151c5c: 0x8e020478  lw          $v0, 0x478($s0)
    ctx->pc = 0x151c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1144)));
    // 0x151c60: 0x649823  subu        $s3, $v1, $a0
    ctx->pc = 0x151c60u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x151c64: 0xc046784  jal         func_119E10
    ctx->pc = 0x151C64u;
    SET_GPR_U32(ctx, 31, 0x151C6Cu);
    ctx->pc = 0x151C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151C64u;
    // 0x151c68: 0x2444000e  addiu       $a0, $v0, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119E10u, 0x151C64u, 0x151C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151C6Cu;
label_151c6c:
    // 0x151c6c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x151c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x151c70: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x151c70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151c74: 0x2621023  subu        $v0, $s3, $v0
    ctx->pc = 0x151c74u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x151c78: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x151c78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x151c7c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x151c7cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x151c80: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x151c80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x151c84: 0xc0475dc  jal         func_11D770
    ctx->pc = 0x151C84u;
    SET_GPR_U32(ctx, 31, 0x151C8Cu);
    ctx->pc = 0x151C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151C84u;
    // 0x151c88: 0x2222825  or          $a1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D770u, 0x151C84u, 0x151C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151C8Cu;
label_151c8c:
    // 0x151c8c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x151c8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_151c90:
    // 0x151c90: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x151C90u;
    SET_GPR_U32(ctx, 31, 0x151C98u);
    ctx->pc = 0x151C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151C90u;
    // 0x151c94: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x151C90u, 0x151C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151C98u;
label_151c98:
    // 0x151c98: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x151c98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x151c9c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x151c9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151ca0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x151ca0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151ca4: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x151CA4u;
    SET_GPR_U32(ctx, 31, 0x151CACu);
    ctx->pc = 0x151CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151CA4u;
    // 0x151ca8: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x151CA4u, 0x151CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151CACu;
label_151cac:
    // 0x151cac: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x151CACu;
    {
        const bool branch_taken_0x151cac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x151cac) {
            ctx->pc = 0x151DB4u;
            goto label_151db4;
        }
    }
    ctx->pc = 0x151CB4u;
label_151cb4:
    // 0x151cb4: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x151CB4u;
    SET_GPR_U32(ctx, 31, 0x151CBCu);
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x151CB4u, 0x151CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151CBCu;
label_151cbc:
    // 0x151cbc: 0x8e040478  lw          $a0, 0x478($s0)
    ctx->pc = 0x151cbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1144)));
    // 0x151cc0: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x151CC0u;
    SET_GPR_U32(ctx, 31, 0x151CC8u);
    ctx->pc = 0x151CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151CC0u;
    // 0x151cc4: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x151CC0u, 0x151CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151CC8u;
label_151cc8:
    // 0x151cc8: 0x8e040478  lw          $a0, 0x478($s0)
    ctx->pc = 0x151cc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1144)));
    // 0x151ccc: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x151cccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x151cd0: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x151cd0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x151cd4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x151cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x151cd8: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x151CD8u;
    SET_GPR_U32(ctx, 31, 0x151CE0u);
    ctx->pc = 0x151CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151CD8u;
    // 0x151cdc: 0x43900a  movz        $s2, $v0, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x151CD8u, 0x151CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151CE0u;
label_151ce0:
    // 0x151ce0: 0x30430002  andi        $v1, $v0, 0x2
    ctx->pc = 0x151ce0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x151ce4: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x151ce4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x151ce8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x151ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x151cec: 0xc046658  jal         func_119960
    ctx->pc = 0x151CECu;
    SET_GPR_U32(ctx, 31, 0x151CF4u);
    ctx->pc = 0x151CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151CECu;
    // 0x151cf0: 0x43980a  movz        $s3, $v0, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x151CECu, 0x151CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151CF4u;
label_151cf4:
    // 0x151cf4: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x151cf4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x151cf8: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x151cf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x151cfc: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x151cfcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x151d00: 0x8e020478  lw          $v0, 0x478($s0)
    ctx->pc = 0x151d00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1144)));
    // 0x151d04: 0x648823  subu        $s1, $v1, $a0
    ctx->pc = 0x151d04u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x151d08: 0xc046778  jal         func_119DE0
    ctx->pc = 0x151D08u;
    SET_GPR_U32(ctx, 31, 0x151D10u);
    ctx->pc = 0x151D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151D08u;
    // 0x151d0c: 0x2444000e  addiu       $a0, $v0, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119DE0u, 0x151D08u, 0x151D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151D10u;
label_151d10:
    // 0x151d10: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x151d10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x151d14: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x151d14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x151d18: 0x2231823  subu        $v1, $s1, $v1
    ctx->pc = 0x151d18u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x151d1c: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x151d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x151d20: 0x211c0  sll         $v0, $v0, 7
    ctx->pc = 0x151d20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 7));
    // 0x151d24: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x151d24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x151d28: 0x2883c  dsll32      $s1, $v0, 0
    ctx->pc = 0x151d28u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 0));
    // 0x151d2c: 0xc04665c  jal         func_119970
    ctx->pc = 0x151D2Cu;
    SET_GPR_U32(ctx, 31, 0x151D34u);
    ctx->pc = 0x151D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151D2Cu;
    // 0x151d30: 0x11883f  dsra32      $s1, $s1, 0 (Delay Slot)
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x151D2Cu, 0x151D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151D34u;
label_151d34:
    // 0x151d34: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x151d34u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x151d38: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x151d38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x151d3c: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x151d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x151d40: 0x8e020478  lw          $v0, 0x478($s0)
    ctx->pc = 0x151d40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1144)));
    // 0x151d44: 0x649823  subu        $s3, $v1, $a0
    ctx->pc = 0x151d44u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x151d48: 0xc046784  jal         func_119E10
    ctx->pc = 0x151D48u;
    SET_GPR_U32(ctx, 31, 0x151D50u);
    ctx->pc = 0x151D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151D48u;
    // 0x151d4c: 0x2444000e  addiu       $a0, $v0, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119E10u, 0x151D48u, 0x151D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151D50u;
label_151d50:
    // 0x151d50: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x151d50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x151d54: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x151d54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151d58: 0x2621823  subu        $v1, $s3, $v0
    ctx->pc = 0x151d58u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x151d5c: 0x121023  negu        $v0, $s2
    ctx->pc = 0x151d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 18)));
    // 0x151d60: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x151d60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x151d64: 0x521023  subu        $v0, $v0, $s2
    ctx->pc = 0x151d64u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x151d68: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x151d68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x151d6c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x151d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x151d70: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x151d70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x151d74: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x151d74u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x151d78: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x151d78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x151d7c: 0xc0475dc  jal         func_11D770
    ctx->pc = 0x151D7Cu;
    SET_GPR_U32(ctx, 31, 0x151D84u);
    ctx->pc = 0x151D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151D7Cu;
    // 0x151d80: 0x2222825  or          $a1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D770u, 0x151D7Cu, 0x151D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151D84u;
label_151d84:
    // 0x151d84: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x151d84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151d88: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x151D88u;
    SET_GPR_U32(ctx, 31, 0x151D90u);
    ctx->pc = 0x151D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151D88u;
    // 0x151d8c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x151D88u, 0x151D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151D90u;
label_151d90:
    // 0x151d90: 0x8e040478  lw          $a0, 0x478($s0)
    ctx->pc = 0x151d90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1144)));
    // 0x151d94: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x151D94u;
    SET_GPR_U32(ctx, 31, 0x151D9Cu);
    ctx->pc = 0x151D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151D94u;
    // 0x151d98: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x151D94u, 0x151D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151D9Cu;
label_151d9c:
    // 0x151d9c: 0x2442000e  addiu       $v0, $v0, 0xE
    ctx->pc = 0x151d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14));
    // 0x151da0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x151da0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151da4: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x151da4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x151da8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x151da8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151dac: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x151DACu;
    SET_GPR_U32(ctx, 31, 0x151DB4u);
    ctx->pc = 0x151DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151DACu;
    // 0x151db0: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x151DACu, 0x151DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151DB4u;
label_151db4:
    // 0x151db4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x151db4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_151db8:
    // 0x151db8: 0x260507a0  addiu       $a1, $s0, 0x7A0
    ctx->pc = 0x151db8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1952));
    // 0x151dbc: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x151DBCu;
    SET_GPR_U32(ctx, 31, 0x151DC4u);
    ctx->pc = 0x151DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151DBCu;
    // 0x151dc0: 0x2606049c  addiu       $a2, $s0, 0x49C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1180));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x151DBCu, 0x151DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151DC4u;
label_151dc4:
    // 0x151dc4: 0x8e030478  lw          $v1, 0x478($s0)
    ctx->pc = 0x151dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1144)));
    // 0x151dc8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x151dc8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x151dcc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x151dccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151dd0: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x151dd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x151dd4: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x151dd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x151dd8: 0x2608049c  addiu       $t0, $s0, 0x49C
    ctx->pc = 0x151dd8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 1180));
    // 0x151ddc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x151ddcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151de0: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x151DE0u;
    SET_GPR_U32(ctx, 31, 0x151DE8u);
    ctx->pc = 0x151DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151DE0u;
    // 0x151de4: 0x673804  sllv        $a3, $a3, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), GPR_U32(ctx, 3) & 0x1F));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x151DE0u, 0x151DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151DE8u;
label_151de8:
    // 0x151de8: 0xae02069c  sw          $v0, 0x69C($s0)
    ctx->pc = 0x151de8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1692), GPR_U32(ctx, 2));
    // 0x151dec: 0x8e04069c  lw          $a0, 0x69C($s0)
    ctx->pc = 0x151decu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1692)));
    // 0x151df0: 0x8e0507e0  lw          $a1, 0x7E0($s0)
    ctx->pc = 0x151df0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2016)));
    // 0x151df4: 0xc046094  jal         func_118250
    ctx->pc = 0x151DF4u;
    SET_GPR_U32(ctx, 31, 0x151DFCu);
    ctx->pc = 0x151DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151DF4u;
    // 0x151df8: 0x260607a0  addiu       $a2, $s0, 0x7A0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1952));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x151DF4u, 0x151DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151DFCu;
label_151dfc:
    // 0x151dfc: 0x8e04069c  lw          $a0, 0x69C($s0)
    ctx->pc = 0x151dfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1692)));
    // 0x151e00: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x151e00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x151e04: 0x8e020478  lw          $v0, 0x478($s0)
    ctx->pc = 0x151e04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1144)));
    // 0x151e08: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x151e08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x151e0c: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x151e0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x151e10: 0x2608069c  addiu       $t0, $s0, 0x69C
    ctx->pc = 0x151e10u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 1692));
    // 0x151e14: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x151e14u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151e18: 0x24840040  addiu       $a0, $a0, 0x40
    ctx->pc = 0x151e18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x151e1c: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x151E1Cu;
    SET_GPR_U32(ctx, 31, 0x151E24u);
    ctx->pc = 0x151E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151E1Cu;
    // 0x151e20: 0x433804  sllv        $a3, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x151E1Cu, 0x151E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151E24u;
label_151e24:
    // 0x151e24: 0xae02059c  sw          $v0, 0x59C($s0)
    ctx->pc = 0x151e24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1436), GPR_U32(ctx, 2));
    // 0x151e28: 0x8e04059c  lw          $a0, 0x59C($s0)
    ctx->pc = 0x151e28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1436)));
    // 0x151e2c: 0x8e0507e4  lw          $a1, 0x7E4($s0)
    ctx->pc = 0x151e2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2020)));
    // 0x151e30: 0xc046094  jal         func_118250
    ctx->pc = 0x151E30u;
    SET_GPR_U32(ctx, 31, 0x151E38u);
    ctx->pc = 0x151E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151E30u;
    // 0x151e34: 0x260607a0  addiu       $a2, $s0, 0x7A0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1952));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x151E30u, 0x151E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151E38u;
label_151e38:
    // 0x151e38: 0x8e04059c  lw          $a0, 0x59C($s0)
    ctx->pc = 0x151e38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1436)));
    // 0x151e3c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x151e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x151e40: 0x8e020478  lw          $v0, 0x478($s0)
    ctx->pc = 0x151e40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1144)));
    // 0x151e44: 0x2608059c  addiu       $t0, $s0, 0x59C
    ctx->pc = 0x151e44u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 1436));
    // 0x151e48: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x151e48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x151e4c: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x151e4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x151e50: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x151e50u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151e54: 0x24840040  addiu       $a0, $a0, 0x40
    ctx->pc = 0x151e54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x151e58: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x151E58u;
    SET_GPR_U32(ctx, 31, 0x151E60u);
    ctx->pc = 0x151E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151E58u;
    // 0x151e5c: 0x433804  sllv        $a3, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x151E58u, 0x151E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151E60u;
label_151e60:
    // 0x151e60: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x151e60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x151e64: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x151e64u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x151e68: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x151e68u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x151e6c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x151e6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x151e70: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x151e70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x151e74: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x151e74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x151e78: 0x3e00008  jr          $ra
    ctx->pc = 0x151E78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x151E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151E78u;
        // 0x151e7c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151E78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x151E80u;
}
