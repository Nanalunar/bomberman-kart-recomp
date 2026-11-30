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

// Function: sub_0011CED0
// Address: 0x11ced0 - 0x11cff0
void sub_0011CED0_0x11ced0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011CED0_0x11ced0");
#endif

    switch (ctx->pc) {
        case 0x11cf64u: goto label_11cf64;
        case 0x11cf78u: goto label_11cf78;
        case 0x11cf94u: goto label_11cf94;
        case 0x11cfa8u: goto label_11cfa8;
        case 0x11cfbcu: goto label_11cfbc;
        case 0x11cfd0u: goto label_11cfd0;
        case 0x11cfd8u: goto label_11cfd8;
        default: break;
    }

    ctx->pc = 0x11ced0u;

    // 0x11ced0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x11ced0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x11ced4: 0x30c3ffff  andi        $v1, $a2, 0xFFFF
    ctx->pc = 0x11ced4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x11ced8: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x11ced8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x11cedc: 0x10620037  beq         $v1, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x11CEDCu;
    {
        const bool branch_taken_0x11cedc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x11CEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CEDCu;
        // 0x11cee0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cedc) {
            ctx->pc = 0x11CFBCu;
            goto label_11cfbc;
        }
    }
    ctx->pc = 0x11CEE4u;
    // 0x11cee4: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x11cee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x11cee8: 0x10620034  beq         $v1, $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x11CEE8u;
    {
        const bool branch_taken_0x11cee8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x11CEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CEE8u;
        // 0x11ceec: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cee8) {
            ctx->pc = 0x11CFBCu;
            goto label_11cfbc;
        }
    }
    ctx->pc = 0x11CEF0u;
    // 0x11cef0: 0x10620032  beq         $v1, $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x11CEF0u;
    {
        const bool branch_taken_0x11cef0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x11cef0) {
            ctx->pc = 0x11CFBCu;
            goto label_11cfbc;
        }
    }
    ctx->pc = 0x11CEF8u;
    // 0x11cef8: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x11cef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x11cefc: 0x1062002a  beq         $v1, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x11CEFCu;
    {
        const bool branch_taken_0x11cefc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x11CF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CEFCu;
        // 0x11cf00: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cefc) {
            ctx->pc = 0x11CFA8u;
            goto label_11cfa8;
        }
    }
    ctx->pc = 0x11CF04u;
    // 0x11cf04: 0x10620028  beq         $v1, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x11CF04u;
    {
        const bool branch_taken_0x11cf04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x11cf04) {
            ctx->pc = 0x11CFA8u;
            goto label_11cfa8;
        }
    }
    ctx->pc = 0x11CF0Cu;
    // 0x11cf0c: 0x2402003a  addiu       $v0, $zero, 0x3A
    ctx->pc = 0x11cf0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x11cf10: 0x10620020  beq         $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x11CF10u;
    {
        const bool branch_taken_0x11cf10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x11CF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CF10u;
        // 0x11cf14: 0x24020032  addiu       $v0, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cf10) {
            ctx->pc = 0x11CF94u;
            goto label_11cf94;
        }
    }
    ctx->pc = 0x11CF18u;
    // 0x11cf18: 0x1062001e  beq         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x11CF18u;
    {
        const bool branch_taken_0x11cf18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x11cf18) {
            ctx->pc = 0x11CF94u;
            goto label_11cf94;
        }
    }
    ctx->pc = 0x11CF20u;
    // 0x11cf20: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x11cf20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x11cf24: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x11CF24u;
    {
        const bool branch_taken_0x11cf24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x11CF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CF24u;
        // 0x11cf28: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cf24) {
            ctx->pc = 0x11CF94u;
            goto label_11cf94;
        }
    }
    ctx->pc = 0x11CF2Cu;
    // 0x11cf2c: 0x10620019  beq         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x11CF2Cu;
    {
        const bool branch_taken_0x11cf2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x11cf2c) {
            ctx->pc = 0x11CF94u;
            goto label_11cf94;
        }
    }
    ctx->pc = 0x11CF34u;
    // 0x11cf34: 0x24020031  addiu       $v0, $zero, 0x31
    ctx->pc = 0x11cf34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x11cf38: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x11CF38u;
    {
        const bool branch_taken_0x11cf38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x11CF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CF38u;
        // 0x11cf3c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cf38) {
            ctx->pc = 0x11CF78u;
            goto label_11cf78;
        }
    }
    ctx->pc = 0x11CF40u;
    // 0x11cf40: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x11CF40u;
    {
        const bool branch_taken_0x11cf40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x11cf40) {
            ctx->pc = 0x11CF78u;
            goto label_11cf78;
        }
    }
    ctx->pc = 0x11CF48u;
    // 0x11cf48: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x11cf48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x11cf4c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x11CF4Cu;
    {
        const bool branch_taken_0x11cf4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x11cf4c) {
            ctx->pc = 0x11CF64u;
            goto label_11cf64;
        }
    }
    ctx->pc = 0x11CF54u;
    // 0x11cf54: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x11CF54u;
    {
        const bool branch_taken_0x11cf54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x11cf54) {
            ctx->pc = 0x11CF64u;
            goto label_11cf64;
        }
    }
    ctx->pc = 0x11CF5Cu;
    // 0x11cf5c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x11CF5Cu;
    {
        const bool branch_taken_0x11cf5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CF5Cu;
        // 0x11cf60: 0x3c040027  lui         $a0, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cf5c) {
            ctx->pc = 0x11CFD0u;
            goto label_11cfd0;
        }
    }
    ctx->pc = 0x11CF64u;
label_11cf64:
    // 0x11cf64: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x11cf64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x11cf68: 0x30a2ffff  andi        $v0, $a1, 0xFFFF
    ctx->pc = 0x11cf68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x11cf6c: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x11cf6cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x11cf70: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x11CF70u;
    {
        const bool branch_taken_0x11cf70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CF70u;
        // 0x11cf74: 0x21083  sra         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cf70) {
            ctx->pc = 0x11CFDCu;
            goto label_11cfdc;
        }
    }
    ctx->pc = 0x11CF78u;
label_11cf78:
    // 0x11cf78: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x11cf78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x11cf7c: 0x30a2ffff  andi        $v0, $a1, 0xFFFF
    ctx->pc = 0x11cf7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x11cf80: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x11cf80u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x11cf84: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x11cf84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x11cf88: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x11cf88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11cf8c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x11CF8Cu;
    {
        const bool branch_taken_0x11cf8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CF8Cu;
        // 0x11cf90: 0x21103  sra         $v0, $v0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cf8c) {
            ctx->pc = 0x11CFDCu;
            goto label_11cfdc;
        }
    }
    ctx->pc = 0x11CF94u;
label_11cf94:
    // 0x11cf94: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x11cf94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x11cf98: 0x30a2ffff  andi        $v0, $a1, 0xFFFF
    ctx->pc = 0x11cf98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x11cf9c: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x11cf9cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x11cfa0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x11CFA0u;
    {
        const bool branch_taken_0x11cfa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CFA0u;
        // 0x11cfa4: 0x210c3  sra         $v0, $v0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cfa0) {
            ctx->pc = 0x11CFDCu;
            goto label_11cfdc;
        }
    }
    ctx->pc = 0x11CFA8u;
label_11cfa8:
    // 0x11cfa8: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x11cfa8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x11cfac: 0x30a2ffff  andi        $v0, $a1, 0xFFFF
    ctx->pc = 0x11cfacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x11cfb0: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x11cfb0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x11cfb4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x11CFB4u;
    {
        const bool branch_taken_0x11cfb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CFB4u;
        // 0x11cfb8: 0x21103  sra         $v0, $v0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cfb4) {
            ctx->pc = 0x11CFDCu;
            goto label_11cfdc;
        }
    }
    ctx->pc = 0x11CFBCu;
label_11cfbc:
    // 0x11cfbc: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x11cfbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x11cfc0: 0x30a2ffff  andi        $v0, $a1, 0xFFFF
    ctx->pc = 0x11cfc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x11cfc4: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x11cfc4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x11cfc8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x11CFC8u;
    {
        const bool branch_taken_0x11cfc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CFC8u;
        // 0x11cfcc: 0x21143  sra         $v0, $v0, 5 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cfc8) {
            ctx->pc = 0x11CFDCu;
            goto label_11cfdc;
        }
    }
    ctx->pc = 0x11CFD0u;
label_11cfd0:
    // 0x11cfd0: 0xc07f5e4  jal         func_1FD790
    ctx->pc = 0x11CFD0u;
    SET_GPR_U32(ctx, 31, 0x11CFD8u);
    ctx->pc = 0x11CFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CFD0u;
    // 0x11cfd4: 0x24842310  addiu       $a0, $a0, 0x2310 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD790u, 0x11CFD0u, 0x11CFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CFD8u;
label_11cfd8:
    // 0x11cfd8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x11cfd8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_11cfdc:
    // 0x11cfdc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x11cfdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11cfe0: 0x3e00008  jr          $ra
    ctx->pc = 0x11CFE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11CFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CFE0u;
        // 0x11cfe4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11CFE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11CFE8u;
    // 0x11cfe8: 0x0  nop
    ctx->pc = 0x11cfe8u;
    // NOP
    // 0x11cfec: 0x0  nop
    ctx->pc = 0x11cfecu;
    // NOP
    ctx->pc = 0x11cff0u;
}
