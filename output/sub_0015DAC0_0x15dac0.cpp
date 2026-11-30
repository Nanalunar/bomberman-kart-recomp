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

// Function: sub_0015DAC0
// Address: 0x15dac0 - 0x15dbd0
void sub_0015DAC0_0x15dac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015DAC0_0x15dac0");
#endif

    ctx->pc = 0x15dac0u;

    // 0x15dac0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x15dac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x15dac4: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x15dac4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x15dac8: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x15dac8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x15dacc: 0xafa60020  sw          $a2, 0x20($sp)
    ctx->pc = 0x15daccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 6));
    // 0x15dad0: 0xafa70030  sw          $a3, 0x30($sp)
    ctx->pc = 0x15dad0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 7));
    // 0x15dad4: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x15dad4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15dad8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x15dad8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15dadc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15dadcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15dae0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15dae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15dae4: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15dae4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15dae8: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x15dae8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x15daec: 0x24638f00  addiu       $v1, $v1, -0x7100
    ctx->pc = 0x15daecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938368));
    // 0x15daf0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15daf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15daf4: 0xac650020  sw          $a1, 0x20($v1)
    ctx->pc = 0x15daf4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 5));
    // 0x15daf8: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x15daf8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15dafc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x15dafcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15db00: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15db00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15db04: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15db04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15db08: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15db08u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15db0c: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x15db0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x15db10: 0x24638f00  addiu       $v1, $v1, -0x7100
    ctx->pc = 0x15db10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938368));
    // 0x15db14: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15db14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15db18: 0xac650010  sw          $a1, 0x10($v1)
    ctx->pc = 0x15db18u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 5));
    // 0x15db1c: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x15db1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15db20: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x15db20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15db24: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15db24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15db28: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15db28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15db2c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15db2cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15db30: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x15db30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x15db34: 0x24638f00  addiu       $v1, $v1, -0x7100
    ctx->pc = 0x15db34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938368));
    // 0x15db38: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15db38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15db3c: 0xac65001c  sw          $a1, 0x1C($v1)
    ctx->pc = 0x15db3cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 5));
    // 0x15db40: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x15db40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15db44: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15db44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15db48: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15db48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15db4c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15db4cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15db50: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x15db50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x15db54: 0x24638f00  addiu       $v1, $v1, -0x7100
    ctx->pc = 0x15db54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938368));
    // 0x15db58: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15db58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15db5c: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x15db5cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x15db60: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x15db60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15db64: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15db64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15db68: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15db68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15db6c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15db6cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15db70: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x15db70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x15db74: 0x24638f00  addiu       $v1, $v1, -0x7100
    ctx->pc = 0x15db74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938368));
    // 0x15db78: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15db78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15db7c: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x15db7cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
    // 0x15db80: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x15db80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15db84: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15db84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15db88: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15db88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15db8c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15db8cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15db90: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x15db90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x15db94: 0x24638f00  addiu       $v1, $v1, -0x7100
    ctx->pc = 0x15db94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938368));
    // 0x15db98: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15db98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15db9c: 0xac600014  sw          $zero, 0x14($v1)
    ctx->pc = 0x15db9cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 0));
    // 0x15dba0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x15dba0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15dba4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15dba4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15dba8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15dba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15dbac: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15dbacu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15dbb0: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x15dbb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x15dbb4: 0x24638f00  addiu       $v1, $v1, -0x7100
    ctx->pc = 0x15dbb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938368));
    // 0x15dbb8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15dbb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15dbbc: 0xac600018  sw          $zero, 0x18($v1)
    ctx->pc = 0x15dbbcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 0));
    // 0x15dbc0: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x15dbc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x15dbc4: 0x3e00008  jr          $ra
    ctx->pc = 0x15DBC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15DBC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15DBCCu;
    // 0x15dbcc: 0x0  nop
    ctx->pc = 0x15dbccu;
    // NOP
    ctx->pc = 0x15dbd0u;
}
