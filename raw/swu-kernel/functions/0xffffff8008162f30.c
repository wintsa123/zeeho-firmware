// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff8008162f30
// address: 0xffffff8008162f30
// body: available
// range: 0xffffff8008162f30-0xffffff80081633eb inclusive
// range: 0xffffff80081633f0-0xffffff800816343b inclusive
// range: 0xffffff8008163440-0xffffff8008163483 inclusive
// range: 0xffffff8008163488-0xffffff80081634c3 inclusive
// range: 0xffffff80081634c8-0xffffff80081634d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0xffffff8008163468) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff8008162f30(long param_1)

{
  int *piVar1;
  ulong uVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  code *pcVar6;
  int iVar7;
  undefined4 *puVar8;
  long extraout_x1;
  long extraout_x1_00;
  long *plVar9;
  long lVar10;
  undefined *puVar11;
  long lVar12;
  undefined *puVar13;
  long lVar14;
  undefined *puVar15;
  int *piVar16;
  
  lVar5 = sp_el0;
  FUN_ffffff8008014090();
  lVar12 = *(long *)(lVar5 + 0x610);
  piVar16 = *(int **)(lVar5 + 0x618);
  if (lVar5 + 0x4b0 != *(long *)(lVar5 + 0x4b0)) {
    piVar1 = piVar16 + 0x202;
    FUN_ffffff8008683ba8(piVar1);
    if (((*(uint *)(lVar12 + 0x6c) >> 2 & 1) != 0) || (*(long *)(lVar12 + 0x60) != 0)) {
      FUN_ffffff8008684060(piVar1);
      return 0xfffffff5;
    }
    *(long *)(lVar12 + 0x60) = lVar5;
    iVar7 = FUN_ffffff8008030600(lVar5);
    *(int *)(lVar12 + 0x5c) = iVar7;
    if (*(int *)(lVar5 + 0x3ac) < 0) {
      iVar7 = iVar7 + -1;
      *(int *)(lVar12 + 0x5c) = iVar7;
    }
    lVar10 = sp_el0;
    while (iVar7 != 0) {
      *(undefined8 *)(lVar10 + 0x18) = 0x82;
      FUN_ffffff8008684060(piVar1);
      FUN_ffffff800867fc20();
      if (((uint)*(undefined8 *)(lVar5 + 0x648) >> 8 & 1) != 0) goto LAB_ffffff800816300c;
      FUN_ffffff8008683ba8(piVar1);
      iVar7 = *(int *)(lVar12 + 0x5c);
    }
    FUN_ffffff8008684060(piVar1);
    if (*(int *)(lVar5 + 0x3ac) < 0) {
      lVar14 = *(long *)(lVar5 + 0x440);
      lVar10 = sp_el0;
      while( true ) {
        FUN_ffffff80080556c8(lVar5);
        FUN_ffffff8008683d88(&DAT_ffffff80089b5100);
        *(undefined4 *)(lVar12 + 0x5c) = 0xffffffff;
        if (*(int *)(lVar14 + 0x3a4) != 0) break;
        *(undefined8 *)(lVar10 + 0x18) = 0x82;
        FUN_ffffff8008684260(&DAT_ffffff80089b5100);
        FUN_ffffff8008055750(lVar5);
        FUN_ffffff800867fc20();
        if (((uint)*(undefined8 *)(lVar5 + 0x648) >> 8 & 1) != 0) {
LAB_ffffff800816300c:
          FUN_ffffff8008683c80(&DAT_ffffff80089b5100);
          *(undefined4 *)(lVar12 + 0x5c) = 0;
          *(undefined8 *)(lVar12 + 0x60) = 0;
          FUN_ffffff8008684100(&DAT_ffffff80089b5100);
          return 0xfffffff5;
        }
      }
      *(undefined8 *)(lVar5 + 0x548) = *(undefined8 *)(lVar14 + 0x548);
      *(undefined8 *)(lVar5 + 0x550) = *(undefined8 *)(lVar14 + 0x550);
      if (*(long *)(lVar14 + 0x610) != *(long *)(lVar5 + 0x610)) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80081634cc);
        (*pcVar6)();
      }
      if (*(long *)(lVar5 + 0x478) == *(long *)(*(long *)(lVar14 + 0x610) + 200)) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80081634d0);
        (*pcVar6)();
      }
      *(undefined4 *)(lVar5 + 0x408) = *(undefined4 *)(lVar14 + 0x408);
      FUN_ffffff8008040a60(lVar5,0,*(undefined8 *)(lVar14 + 0x478));
      FUN_ffffff8008040ae0(lVar14,lVar5,1);
      FUN_ffffff8008040ae0(lVar14,lVar5,2);
      *(undefined8 *)(lVar5 + 0x308) = *(undefined8 *)(lVar14 + 0x308);
      plVar9 = *(long **)(lVar14 + 0x310);
      *(long **)(lVar5 + 0x310) = plVar9;
      *plVar9 = lVar5 + 0x308;
      *(long *)(*(long *)(lVar5 + 0x308) + 8) = lVar5 + 0x308;
      *(undefined1 **)(lVar14 + 0x310) = &DAT_dead000000000200;
      lVar10 = *(long *)(lVar14 + 0x430);
      *(long *)(lVar5 + 0x430) = lVar10;
      *(long *)(lVar10 + 8) = lVar5 + 0x430;
      plVar9 = *(long **)(lVar14 + 0x438);
      *(long **)(lVar5 + 0x438) = plVar9;
      *plVar9 = lVar5 + 0x430;
      *(long *)(lVar14 + 0x430) = lVar14 + 0x430;
      *(long *)(lVar14 + 0x438) = lVar14 + 0x430;
      *(long *)(lVar5 + 0x440) = lVar5;
      *(long *)(lVar14 + 0x440) = lVar5;
      *(undefined4 *)(lVar5 + 0x3ac) = 0x11;
      *(undefined4 *)(lVar14 + 0x3ac) = 0xffffffff;
      if (*(int *)(lVar14 + 0x3a4) != 0x20) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80081634d4);
        (*pcVar6)();
      }
      *(undefined4 *)(lVar14 + 0x3a4) = 0x10;
      if (*(int *)(lVar14 + 0x30) != 0) {
        FUN_ffffff8008025730(lVar14,*(undefined8 *)(lVar14 + 0x418));
      }
      FUN_ffffff8008684260(&DAT_ffffff80089b5100);
      FUN_ffffff8008055750(lVar5);
      FUN_ffffff8008023880(lVar14);
    }
    *(undefined4 *)(lVar12 + 0x5c) = 0;
    *(undefined8 *)(lVar12 + 0x60) = 0;
  }
  *(undefined4 *)(lVar5 + 0x3ac) = 0x11;
  FUN_ffffff8008096d38(lVar12);
  FUN_ffffff800802f270();
  if (*piVar16 != 1) {
    puVar8 = (undefined4 *)FUN_ffffff8008150870(_DAT_ffffff8008a9f920,0x24000c0);
    if (puVar8 == (undefined4 *)0x0) {
      return 0xfffffff4;
    }
    *puVar8 = 1;
    FUN_ffffff8008270300(puVar8 + 2,piVar16 + 2,0x800);
    FUN_ffffff8008683d88(&DAT_ffffff80089b5100);
    FUN_ffffff8008683b40(piVar16 + 0x202);
    *(undefined4 **)(lVar5 + 0x618) = puVar8;
    FUN_ffffff8008683fb8(piVar16 + 0x202);
    FUN_ffffff8008684260(&DAT_ffffff80089b5100);
    FUN_ffffff800801d7d8(piVar16);
  }
  if (*(int *)(lVar5 + 0x3ac) < 0) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff800816348c);
    (*pcVar6)();
  }
  FUN_ffffff800801d3a8(*(undefined8 *)(param_1 + 0x90),*(undefined8 *)(param_1 + 0xa8));
  lVar12 = *(long *)(param_1 + 0x88);
  lVar5 = sp_el0;
  if (*(long *)(lVar5 + 0x358) != 0 && lVar12 != 0) {
    plVar9 = (long *)(*(long *)(lVar5 + 0x358) + 0x2a8);
    *(undefined8 *)(param_1 + 0x88) = 0;
    Hint_Prefetch(plVar9,2,0,1);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar9,0x10);
      if (bVar4) {
        *plVar9 = *plVar9 - lVar12;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  lVar5 = sp_el0;
  puVar11 = *(undefined **)(lVar5 + 0x358);
  puVar13 = *(undefined **)(param_1 + 0x90);
  FUN_ffffff800801d698(lVar5,puVar11);
  if (puVar11 != (undefined *)0x0) {
    FUN_ffffff80081300d8(puVar11);
    FUN_ffffff8008681d60(puVar11 + 0x68);
    if (*(long *)(puVar11 + 0x2e8) != 0) {
      FUN_ffffff8008071a08(puVar11 + 0x68);
      return 0xfffffffc;
    }
  }
  FUN_ffffff8008683b40(lVar5 + 0x680);
  puVar15 = *(undefined **)(lVar5 + 0x360);
  *(undefined **)(lVar5 + 0x358) = puVar13;
  *(undefined **)(lVar5 + 0x360) = puVar13;
  lVar12 = extraout_x1;
  if (puVar13 != puVar15) {
    lVar12 = tpidr_el1;
    if (puVar13 == &DAT_ffffff80089e4e10) {
      ttbr0_el1 = -0x7ff7562000 - DAT_ffffff80087f04c0;
      InstructionSynchronizationBarrier();
      puVar13 = *(undefined **)(lVar5 + 0x358);
      lVar12 = DAT_ffffff80087f04c0;
    }
    else {
      FUN_ffffff800801bd70(puVar13,*(undefined4 *)(&DAT_ffffff8008978018 + lVar12));
      puVar13 = *(undefined **)(lVar5 + 0x358);
      lVar12 = extraout_x1_00;
    }
  }
  *(undefined8 *)(puVar13 + 0x10) = 0;
  *(undefined8 *)(lVar5 + 0x370) = 0;
  *(undefined8 *)(lVar5 + 0x378) = 0;
  *(undefined8 *)(lVar5 + 0x380) = 0;
  *(undefined8 *)(lVar5 + 0x388) = 0;
  FUN_ffffff8008683fb8(lVar5 + 0x680,lVar12);
  if (puVar11 == (undefined *)0x0) {
    piVar16 = (int *)(puVar15 + 0x4c);
    Hint_Prefetch(piVar16,2,0,1);
    do {
      iVar7 = *piVar16;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar16,0x10);
      if (bVar4) {
        *piVar16 = iVar7 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar7 + -1 == 0) {
      FUN_ffffff800801ce90(puVar15);
    }
  }
  else {
    FUN_ffffff8008071a08(puVar11 + 0x68);
    if (puVar11 != puVar15) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80081634a0);
      (*pcVar6)();
    }
    lVar12 = *(long *)(puVar11 + 0x2a0);
    lVar10 = *(long *)(puVar11 + 0x2a8);
    lVar14 = *(long *)(puVar11 + 0x2b8);
    if (lVar12 < 0) {
      lVar12 = 0;
    }
    if (lVar10 < 0) {
      lVar10 = 0;
    }
    if (lVar14 < 0) {
      lVar14 = 0;
    }
    uVar2 = lVar12 + lVar10 + lVar14;
    if (uVar2 < *(ulong *)(puVar11 + 0xa0)) {
      uVar2 = *(ulong *)(puVar11 + 0xa0);
    }
    if (*(ulong *)(*(long *)(lVar5 + 0x610) + 0x240) < uVar2) {
      *(ulong *)(*(long *)(lVar5 + 0x610) + 0x240) = uVar2;
    }
    FUN_ffffff800801d400(puVar11);
  }
  *(undefined8 *)(param_1 + 0x90) = 0;
  lVar5 = sp_el0;
  *(undefined8 *)(lVar5 + 8) = 0x7fffffffff;
  FUN_ffffff800826f480(4,lVar5);
  DataSynchronizationBarrier(1,3,0);
  InstructionSynchronizationBarrier();
  *(uint *)(lVar5 + 0x2c) = *(uint *)(lVar5 + 0x2c) & 0xfb9f7fbf;
  FUN_ffffff8008005bd8();
  *(uint *)(lVar5 + 0x3c0) = *(uint *)(lVar5 + 0x3c0) & (*(uint *)(param_1 + 0xbc) ^ 0xffffffff);
  FUN_ffffff800817d1b8(*(undefined8 *)(lVar5 + 0x600));
  return 0;
}

