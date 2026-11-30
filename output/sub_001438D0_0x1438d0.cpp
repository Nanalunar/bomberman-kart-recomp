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

// Function: sub_001438D0
// Address: 0x1438d0 - 0x143a40
void sub_001438D0_0x1438d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001438D0_0x1438d0");
#endif

    ctx->pc = 0x1438d0u;

    // 0x1438d0: 0x34028001  ori         $v0, $zero, 0x8001
    ctx->pc = 0x1438d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    // 0x1438d4: 0x2407014c  addiu       $a3, $zero, 0x14C
    ctx->pc = 0x1438d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 332));
    // 0x1438d8: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1438d8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1438dc: 0x34088000  ori         $t0, $zero, 0x8000
    ctx->pc = 0x1438dcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x1438e0: 0x3c029400  lui         $v0, 0x9400
    ctx->pc = 0x1438e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37888 << 16));
    // 0x1438e4: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x1438e4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
    // 0x1438e8: 0x3c02151d  lui         $v0, 0x151D
    ctx->pc = 0x1438e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5405 << 16));
    // 0x1438ec: 0x34431d10  ori         $v1, $v0, 0x1D10
    ctx->pc = 0x1438ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)7440);
    // 0x1438f0: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x1438f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
    // 0x1438f4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1438f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1438f8: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x1438f8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
    // 0x1438fc: 0x24830010  addiu       $v1, $a0, 0x10
    ctx->pc = 0x1438fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x143900: 0xfc870010  sd          $a3, 0x10($a0)
    ctx->pc = 0x143900u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 7));
    // 0x143904: 0x24620050  addiu       $v0, $v1, 0x50
    ctx->pc = 0x143904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 80));
    // 0x143908: 0x90c70000  lbu         $a3, 0x0($a2)
    ctx->pc = 0x143908u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x14390c: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x14390cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x143910: 0xa0870018  sb          $a3, 0x18($a0)
    ctx->pc = 0x143910u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 24), (uint8_t)GPR_U32(ctx, 7));
    // 0x143914: 0x90c70001  lbu         $a3, 0x1($a2)
    ctx->pc = 0x143914u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x143918: 0xa0870019  sb          $a3, 0x19($a0)
    ctx->pc = 0x143918u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 25), (uint8_t)GPR_U32(ctx, 7));
    // 0x14391c: 0x90c70002  lbu         $a3, 0x2($a2)
    ctx->pc = 0x14391cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x143920: 0xa087001a  sb          $a3, 0x1A($a0)
    ctx->pc = 0x143920u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 26), (uint8_t)GPR_U32(ctx, 7));
    // 0x143924: 0x90c70003  lbu         $a3, 0x3($a2)
    ctx->pc = 0x143924u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 3)));
    // 0x143928: 0xa087001b  sb          $a3, 0x1B($a0)
    ctx->pc = 0x143928u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 27), (uint8_t)GPR_U32(ctx, 7));
    // 0x14392c: 0xac83001c  sw          $v1, 0x1C($a0)
    ctx->pc = 0x14392cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 3));
    // 0x143930: 0x94a70000  lhu         $a3, 0x0($a1)
    ctx->pc = 0x143930u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x143934: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x143934u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x143938: 0xa4870020  sh          $a3, 0x20($a0)
    ctx->pc = 0x143938u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 32), (uint16_t)GPR_U32(ctx, 7));
    // 0x14393c: 0x84a70002  lh          $a3, 0x2($a1)
    ctx->pc = 0x14393cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x143940: 0x24e77fff  addiu       $a3, $a3, 0x7FFF
    ctx->pc = 0x143940u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32767));
    // 0x143944: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x143944u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x143948: 0xa4870022  sh          $a3, 0x22($a0)
    ctx->pc = 0x143948u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 34), (uint16_t)GPR_U32(ctx, 7));
    // 0x14394c: 0x8ca70004  lw          $a3, 0x4($a1)
    ctx->pc = 0x14394cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x143950: 0xac870024  sw          $a3, 0x24($a0)
    ctx->pc = 0x143950u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 7));
    // 0x143954: 0x90c70008  lbu         $a3, 0x8($a2)
    ctx->pc = 0x143954u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x143958: 0xa0870028  sb          $a3, 0x28($a0)
    ctx->pc = 0x143958u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 40), (uint8_t)GPR_U32(ctx, 7));
    // 0x14395c: 0x90c70009  lbu         $a3, 0x9($a2)
    ctx->pc = 0x14395cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 9)));
    // 0x143960: 0xa0870029  sb          $a3, 0x29($a0)
    ctx->pc = 0x143960u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 41), (uint8_t)GPR_U32(ctx, 7));
    // 0x143964: 0x90c7000a  lbu         $a3, 0xA($a2)
    ctx->pc = 0x143964u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 10)));
    // 0x143968: 0xa087002a  sb          $a3, 0x2A($a0)
    ctx->pc = 0x143968u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 42), (uint8_t)GPR_U32(ctx, 7));
    // 0x14396c: 0x90c7000b  lbu         $a3, 0xB($a2)
    ctx->pc = 0x14396cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 11)));
    // 0x143970: 0xa087002b  sb          $a3, 0x2B($a0)
    ctx->pc = 0x143970u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 43), (uint8_t)GPR_U32(ctx, 7));
    // 0x143974: 0xac83002c  sw          $v1, 0x2C($a0)
    ctx->pc = 0x143974u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 3));
    // 0x143978: 0x84a70008  lh          $a3, 0x8($a1)
    ctx->pc = 0x143978u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x14397c: 0x24e77fff  addiu       $a3, $a3, 0x7FFF
    ctx->pc = 0x14397cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32767));
    // 0x143980: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x143980u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x143984: 0xa4870030  sh          $a3, 0x30($a0)
    ctx->pc = 0x143984u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 48), (uint16_t)GPR_U32(ctx, 7));
    // 0x143988: 0x84a7000a  lh          $a3, 0xA($a1)
    ctx->pc = 0x143988u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x14398c: 0x24e77fff  addiu       $a3, $a3, 0x7FFF
    ctx->pc = 0x14398cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32767));
    // 0x143990: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x143990u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x143994: 0xa4870032  sh          $a3, 0x32($a0)
    ctx->pc = 0x143994u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 50), (uint16_t)GPR_U32(ctx, 7));
    // 0x143998: 0x8ca7000c  lw          $a3, 0xC($a1)
    ctx->pc = 0x143998u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x14399c: 0xac870034  sw          $a3, 0x34($a0)
    ctx->pc = 0x14399cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 7));
    // 0x1439a0: 0x90c70010  lbu         $a3, 0x10($a2)
    ctx->pc = 0x1439a0u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x1439a4: 0xa0870038  sb          $a3, 0x38($a0)
    ctx->pc = 0x1439a4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 56), (uint8_t)GPR_U32(ctx, 7));
    // 0x1439a8: 0x90c70011  lbu         $a3, 0x11($a2)
    ctx->pc = 0x1439a8u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 17)));
    // 0x1439ac: 0xa0870039  sb          $a3, 0x39($a0)
    ctx->pc = 0x1439acu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 57), (uint8_t)GPR_U32(ctx, 7));
    // 0x1439b0: 0x90c70012  lbu         $a3, 0x12($a2)
    ctx->pc = 0x1439b0u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 18)));
    // 0x1439b4: 0xa087003a  sb          $a3, 0x3A($a0)
    ctx->pc = 0x1439b4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 58), (uint8_t)GPR_U32(ctx, 7));
    // 0x1439b8: 0x90c70013  lbu         $a3, 0x13($a2)
    ctx->pc = 0x1439b8u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 19)));
    // 0x1439bc: 0xa087003b  sb          $a3, 0x3B($a0)
    ctx->pc = 0x1439bcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 59), (uint8_t)GPR_U32(ctx, 7));
    // 0x1439c0: 0xac83003c  sw          $v1, 0x3C($a0)
    ctx->pc = 0x1439c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 3));
    // 0x1439c4: 0x84a70010  lh          $a3, 0x10($a1)
    ctx->pc = 0x1439c4u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1439c8: 0x24e77fff  addiu       $a3, $a3, 0x7FFF
    ctx->pc = 0x1439c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32767));
    // 0x1439cc: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1439ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1439d0: 0xa4870040  sh          $a3, 0x40($a0)
    ctx->pc = 0x1439d0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 64), (uint16_t)GPR_U32(ctx, 7));
    // 0x1439d4: 0x84a70012  lh          $a3, 0x12($a1)
    ctx->pc = 0x1439d4u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 18)));
    // 0x1439d8: 0x24e77fff  addiu       $a3, $a3, 0x7FFF
    ctx->pc = 0x1439d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32767));
    // 0x1439dc: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1439dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1439e0: 0xa4870042  sh          $a3, 0x42($a0)
    ctx->pc = 0x1439e0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 66), (uint16_t)GPR_U32(ctx, 7));
    // 0x1439e4: 0x8ca70014  lw          $a3, 0x14($a1)
    ctx->pc = 0x1439e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x1439e8: 0xac870044  sw          $a3, 0x44($a0)
    ctx->pc = 0x1439e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 68), GPR_U32(ctx, 7));
    // 0x1439ec: 0x90c70018  lbu         $a3, 0x18($a2)
    ctx->pc = 0x1439ecu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x1439f0: 0xa0870048  sb          $a3, 0x48($a0)
    ctx->pc = 0x1439f0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 72), (uint8_t)GPR_U32(ctx, 7));
    // 0x1439f4: 0x90c70019  lbu         $a3, 0x19($a2)
    ctx->pc = 0x1439f4u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 25)));
    // 0x1439f8: 0xa0870049  sb          $a3, 0x49($a0)
    ctx->pc = 0x1439f8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 73), (uint8_t)GPR_U32(ctx, 7));
    // 0x1439fc: 0x90c7001a  lbu         $a3, 0x1A($a2)
    ctx->pc = 0x1439fcu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 26)));
    // 0x143a00: 0xa087004a  sb          $a3, 0x4A($a0)
    ctx->pc = 0x143a00u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 74), (uint8_t)GPR_U32(ctx, 7));
    // 0x143a04: 0x90c6001b  lbu         $a2, 0x1B($a2)
    ctx->pc = 0x143a04u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 27)));
    // 0x143a08: 0xa086004b  sb          $a2, 0x4B($a0)
    ctx->pc = 0x143a08u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 75), (uint8_t)GPR_U32(ctx, 6));
    // 0x143a0c: 0xac83004c  sw          $v1, 0x4C($a0)
    ctx->pc = 0x143a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 3));
    // 0x143a10: 0x84a30018  lh          $v1, 0x18($a1)
    ctx->pc = 0x143a10u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x143a14: 0x24637fff  addiu       $v1, $v1, 0x7FFF
    ctx->pc = 0x143a14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32767));
    // 0x143a18: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x143a18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x143a1c: 0xa4830050  sh          $v1, 0x50($a0)
    ctx->pc = 0x143a1cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 80), (uint16_t)GPR_U32(ctx, 3));
    // 0x143a20: 0x84a3001a  lh          $v1, 0x1A($a1)
    ctx->pc = 0x143a20u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 26)));
    // 0x143a24: 0x24637fff  addiu       $v1, $v1, 0x7FFF
    ctx->pc = 0x143a24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32767));
    // 0x143a28: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x143a28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x143a2c: 0xa4830052  sh          $v1, 0x52($a0)
    ctx->pc = 0x143a2cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 82), (uint16_t)GPR_U32(ctx, 3));
    // 0x143a30: 0x8ca3001c  lw          $v1, 0x1C($a1)
    ctx->pc = 0x143a30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x143a34: 0xac830054  sw          $v1, 0x54($a0)
    ctx->pc = 0x143a34u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 3));
    // 0x143a38: 0x3e00008  jr          $ra
    ctx->pc = 0x143A38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x143A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143A38u;
        // 0x143a3c: 0xfc800058  sd          $zero, 0x58($a0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 4), 88), GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x143A38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x143A40u;
}
