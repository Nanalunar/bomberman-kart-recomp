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

// Function: sub_0017BCF0
// Address: 0x17bcf0 - 0x17be50
void sub_0017BCF0_0x17bcf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017BCF0_0x17bcf0");
#endif

    switch (ctx->pc) {
        case 0x17bd04u: goto label_17bd04;
        case 0x17bd34u: goto label_17bd34;
        case 0x17bd40u: goto label_17bd40;
        case 0x17bd70u: goto label_17bd70;
        case 0x17bda0u: goto label_17bda0;
        case 0x17bdd0u: goto label_17bdd0;
        case 0x17bdfcu: goto label_17bdfc;
        case 0x17be3cu: goto label_17be3c;
        default: break;
    }

    ctx->pc = 0x17bcf0u;

    // 0x17bcf0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17bcf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17bcf4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x17bcf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x17bcf8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17bcf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17bcfc: 0xc048068  jal         func_1201A0
    ctx->pc = 0x17BCFCu;
    SET_GPR_U32(ctx, 31, 0x17BD04u);
    ctx->pc = 0x17BD00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17BCFCu;
    // 0x17bd00: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x17BCFCu, 0x17BD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BD04u;
label_17bd04:
    // 0x17bd04: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17bd04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17bd08: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x17bd08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x17bd0c: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x17bd0cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x17bd10: 0x0  nop
    ctx->pc = 0x17bd10u;
    // NOP
    // 0x17bd14: 0x0  nop
    ctx->pc = 0x17bd14u;
    // NOP
    // 0x17bd18: 0x1010  mfhi        $v0
    ctx->pc = 0x17bd18u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x17bd1c: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x17bd1cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x17bd20: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x17BD20u;
    {
        const bool branch_taken_0x17bd20 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x17bd20) {
            ctx->pc = 0x17BD34u;
            goto label_17bd34;
        }
    }
    ctx->pc = 0x17BD28u;
    // 0x17bd28: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17bd28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17bd2c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x17BD2Cu;
    {
        const bool branch_taken_0x17bd2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17BD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17BD2Cu;
        // 0x17bd30: 0xa202060e  sb          $v0, 0x60E($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1550), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17bd2c) {
            ctx->pc = 0x17BD38u;
            goto label_17bd38;
        }
    }
    ctx->pc = 0x17BD34u;
label_17bd34:
    // 0x17bd34: 0xa200060e  sb          $zero, 0x60E($s0)
    ctx->pc = 0x17bd34u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1550), (uint8_t)GPR_U32(ctx, 0));
label_17bd38:
    // 0x17bd38: 0xc048068  jal         func_1201A0
    ctx->pc = 0x17BD38u;
    SET_GPR_U32(ctx, 31, 0x17BD40u);
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x17BD38u, 0x17BD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BD40u;
label_17bd40:
    // 0x17bd40: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17bd40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17bd44: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x17BD44u;
    {
        const bool branch_taken_0x17bd44 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x17BD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17BD44u;
        // 0x17bd48: 0x30620007  andi        $v0, $v1, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        if (branch_taken_0x17bd44) {
            ctx->pc = 0x17BD58u;
            goto label_17bd58;
        }
    }
    ctx->pc = 0x17BD4Cu;
    // 0x17bd4c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17BD4Cu;
    {
        const bool branch_taken_0x17bd4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x17BD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17BD4Cu;
        // 0x17bd50: 0x21a40  sll         $v1, $v0, 9 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17bd4c) {
            ctx->pc = 0x17BD5Cu;
            goto label_17bd5c;
        }
    }
    ctx->pc = 0x17BD54u;
    // 0x17bd54: 0x2442fff8  addiu       $v0, $v0, -0x8
    ctx->pc = 0x17bd54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
label_17bd58:
    // 0x17bd58: 0x21a40  sll         $v1, $v0, 9
    ctx->pc = 0x17bd58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 9));
label_17bd5c:
    // 0x17bd5c: 0x86020604  lh          $v0, 0x604($s0)
    ctx->pc = 0x17bd5cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 1540)));
    // 0x17bd60: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17bd60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17bd64: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x17bd64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x17bd68: 0xc048068  jal         func_1201A0
    ctx->pc = 0x17BD68u;
    SET_GPR_U32(ctx, 31, 0x17BD70u);
    ctx->pc = 0x17BD6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17BD68u;
    // 0x17bd6c: 0xa6020604  sh          $v0, 0x604($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 1540), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x17BD68u, 0x17BD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BD70u;
label_17bd70:
    // 0x17bd70: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17bd70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17bd74: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x17BD74u;
    {
        const bool branch_taken_0x17bd74 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x17BD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17BD74u;
        // 0x17bd78: 0x30620007  andi        $v0, $v1, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        if (branch_taken_0x17bd74) {
            ctx->pc = 0x17BD88u;
            goto label_17bd88;
        }
    }
    ctx->pc = 0x17BD7Cu;
    // 0x17bd7c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17BD7Cu;
    {
        const bool branch_taken_0x17bd7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x17BD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17BD7Cu;
        // 0x17bd80: 0x21a40  sll         $v1, $v0, 9 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17bd7c) {
            ctx->pc = 0x17BD8Cu;
            goto label_17bd8c;
        }
    }
    ctx->pc = 0x17BD84u;
    // 0x17bd84: 0x2442fff8  addiu       $v0, $v0, -0x8
    ctx->pc = 0x17bd84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
label_17bd88:
    // 0x17bd88: 0x21a40  sll         $v1, $v0, 9
    ctx->pc = 0x17bd88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 9));
label_17bd8c:
    // 0x17bd8c: 0x86020606  lh          $v0, 0x606($s0)
    ctx->pc = 0x17bd8cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 1542)));
    // 0x17bd90: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17bd90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17bd94: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x17bd94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x17bd98: 0xc048068  jal         func_1201A0
    ctx->pc = 0x17BD98u;
    SET_GPR_U32(ctx, 31, 0x17BDA0u);
    ctx->pc = 0x17BD9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17BD98u;
    // 0x17bd9c: 0xa6020606  sh          $v0, 0x606($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 1542), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x17BD98u, 0x17BDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BDA0u;
label_17bda0:
    // 0x17bda0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17bda0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17bda4: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x17BDA4u;
    {
        const bool branch_taken_0x17bda4 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x17BDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17BDA4u;
        // 0x17bda8: 0x30620007  andi        $v0, $v1, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        if (branch_taken_0x17bda4) {
            ctx->pc = 0x17BDB8u;
            goto label_17bdb8;
        }
    }
    ctx->pc = 0x17BDACu;
    // 0x17bdac: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17BDACu;
    {
        const bool branch_taken_0x17bdac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x17BDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17BDACu;
        // 0x17bdb0: 0x21a40  sll         $v1, $v0, 9 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17bdac) {
            ctx->pc = 0x17BDBCu;
            goto label_17bdbc;
        }
    }
    ctx->pc = 0x17BDB4u;
    // 0x17bdb4: 0x2442fff8  addiu       $v0, $v0, -0x8
    ctx->pc = 0x17bdb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
label_17bdb8:
    // 0x17bdb8: 0x21a40  sll         $v1, $v0, 9
    ctx->pc = 0x17bdb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 9));
label_17bdbc:
    // 0x17bdbc: 0x86020608  lh          $v0, 0x608($s0)
    ctx->pc = 0x17bdbcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 1544)));
    // 0x17bdc0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17bdc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17bdc4: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x17bdc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x17bdc8: 0xc048068  jal         func_1201A0
    ctx->pc = 0x17BDC8u;
    SET_GPR_U32(ctx, 31, 0x17BDD0u);
    ctx->pc = 0x17BDCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17BDC8u;
    // 0x17bdcc: 0xa6020608  sh          $v0, 0x608($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 1544), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x17BDC8u, 0x17BDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BDD0u;
label_17bdd0:
    // 0x17bdd0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17bdd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17bdd4: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x17bdd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x17bdd8: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x17bdd8u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x17bddc: 0x0  nop
    ctx->pc = 0x17bddcu;
    // NOP
    // 0x17bde0: 0x0  nop
    ctx->pc = 0x17bde0u;
    // NOP
    // 0x17bde4: 0x1810  mfhi        $v1
    ctx->pc = 0x17bde4u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x17bde8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17bde8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17bdec: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x17BDECu;
    {
        const bool branch_taken_0x17bdec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x17bdec) {
            ctx->pc = 0x17BE1Cu;
            goto label_17be1c;
        }
    }
    ctx->pc = 0x17BDF4u;
    // 0x17bdf4: 0xc048068  jal         func_1201A0
    ctx->pc = 0x17BDF4u;
    SET_GPR_U32(ctx, 31, 0x17BDFCu);
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x17BDF4u, 0x17BDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BDFCu;
label_17bdfc:
    // 0x17bdfc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17bdfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17be00: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x17BE00u;
    {
        const bool branch_taken_0x17be00 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x17BE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17BE00u;
        // 0x17be04: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x17be00) {
            ctx->pc = 0x17BE14u;
            goto label_17be14;
        }
    }
    ctx->pc = 0x17BE08u;
    // 0x17be08: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x17BE08u;
    {
        const bool branch_taken_0x17be08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17be08) {
            ctx->pc = 0x17BE14u;
            goto label_17be14;
        }
    }
    ctx->pc = 0x17BE10u;
    // 0x17be10: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x17be10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_17be14:
    // 0x17be14: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x17be14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x17be18: 0xa602060a  sh          $v0, 0x60A($s0)
    ctx->pc = 0x17be18u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 1546), (uint16_t)GPR_U32(ctx, 2));
label_17be1c:
    // 0x17be1c: 0x8602060c  lh          $v0, 0x60C($s0)
    ctx->pc = 0x17be1cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 1548)));
    // 0x17be20: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x17be20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    // 0x17be24: 0x2484ba50  addiu       $a0, $a0, -0x45B0
    ctx->pc = 0x17be24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949456));
    // 0x17be28: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x17be28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17be2c: 0x24420333  addiu       $v0, $v0, 0x333
    ctx->pc = 0x17be2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 819));
    // 0x17be30: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x17be30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x17be34: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x17BE34u;
    SET_GPR_U32(ctx, 31, 0x17BE3Cu);
    ctx->pc = 0x17BE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17BE34u;
    // 0x17be38: 0xa602060c  sh          $v0, 0x60C($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 1548), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x17BE34u, 0x17BE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BE3Cu;
label_17be3c:
    // 0x17be3c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x17be3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17be40: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17be40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17be44: 0x3e00008  jr          $ra
    ctx->pc = 0x17BE44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17BE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17BE44u;
        // 0x17be48: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17BE44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17BE4Cu;
    // 0x17be4c: 0x0  nop
    ctx->pc = 0x17be4cu;
    // NOP
    ctx->pc = 0x17be50u;
}
