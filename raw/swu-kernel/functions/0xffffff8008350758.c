// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008350758
// address: 0xffffff8008350758
// body: available
// range: 0xffffff8008350758-0xffffff800835078f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008350758(long param_1)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  int iVar9;
  long lVar10;
  uint uVar11;
  code *pcVar12;
  int iVar13;
  long lVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [12];
  
  FUN_ffffff8008014090();
  if (*(long *)(param_1 + 0xa8) != 0) {
    uVar5 = FUN_ffffff800833b960();
    return uVar5;
  }
  auVar16 = FUN_ffffff8008350740();
  lVar6 = auVar16._0_8_;
  FUN_ffffff8008014090(0xffffff800835078c);
  uVar11 = *(uint *)(lVar6 + 0xf4);
  *(int *)(lVar6 + 0xb0) = *(int *)(lVar6 + 0xb0) + 1;
  if ((uVar11 & 9) != 1) {
    return (ulong)(uVar11 & 9);
  }
  if (*(int *)(lVar6 + 0xf8) == 0) {
    if (auVar16._8_4_ == 0) {
      *(undefined4 *)(lVar6 + 0xf8) = 1;
      uVar5 = (**(code **)(*(long *)(lVar6 + 0x108) + 0x18))(lVar6);
      return uVar5;
    }
    return 1;
  }
  if (auVar16._8_4_ == 0) {
    return 1;
  }
  *(undefined4 *)(lVar6 + 0xf8) = 0;
  (**(code **)(*(long *)(lVar6 + 0x108) + 0x20))(lVar6);
  if (*(long *)(lVar6 + 0xa8) != 0) {
    uVar5 = FUN_ffffff800833b960();
    return uVar5;
  }
  auVar15 = FUN_ffffff8008350740();
  lVar10 = auVar15._8_8_;
  lVar6 = auVar15._0_8_;
  FUN_ffffff8008014090(FUN_ffffff8008350828);
  lVar14 = *(long *)(lVar10 + 0x1a0);
  if (*(int *)(lVar14 + 0x104) != 0) {
    if (*(int *)(lVar10 + 0x168) != 0) {
      if ((lVar14 != 0) &&
         (pcVar12 = *(code **)(*(long *)(lVar14 + 0x108) + 0x80), pcVar12 != (code *)0x0)) {
        (*pcVar12)(lVar14,0);
      }
      *(undefined4 *)(lVar10 + 0x168) = 0;
    }
    lVar7 = FUN_ffffff80081099b0(0x24000c0);
    if (lVar7 == 0) {
      uVar5 = 0xfffffff4;
      goto LAB_ffffff80083509d0;
    }
    iVar13 = *(int *)(lVar10 + 0x180);
    if (iVar13 == 0) {
LAB_ffffff80083508fc:
      uVar8 = 0;
    }
    else {
      piVar1 = (int *)(lVar10 + 0x180);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar9 = *piVar1;
        if (*piVar1 != iVar13) goto LAB_ffffff80083508b0;
        cVar3 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar2) {
          *piVar1 = iVar13 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      DataMemoryBarrier(2,3);
      iVar9 = iVar13;
LAB_ffffff80083508b0:
      if (iVar13 != iVar9) {
        do {
          if (iVar9 == 0) goto LAB_ffffff80083508fc;
          Hint_Prefetch(piVar1,2,0,1);
          do {
            iVar13 = *piVar1;
            if (*piVar1 != iVar9) goto LAB_ffffff80083508e4;
            cVar3 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar2) {
              *piVar1 = iVar9 + 1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          DataMemoryBarrier(2,3);
          iVar13 = iVar9;
LAB_ffffff80083508e4:
          bVar2 = iVar13 != iVar9;
          iVar9 = iVar13;
        } while (bVar2);
      }
      if (*(long *)(lVar10 + 0x1a0) == 0) goto LAB_ffffff80083508fc;
      uVar8 = FUN_ffffff8008683c10();
    }
    if (*(long *)(lVar10 + 0x170) == 0) {
      *(long *)(lVar10 + 0x170) = lVar7;
      *(undefined4 *)(lVar10 + 0x178) = 0;
      *(undefined4 *)(lVar10 + 0x17c) = 0;
      if (lVar14 != 0) {
        FUN_ffffff8008684008(lVar14,uVar8);
        piVar1 = (int *)(*(long *)(lVar14 + 0xa8) + 0x180);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          iVar13 = *piVar1;
          cVar3 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar2) {
            *piVar1 = iVar13 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar13 + -1 == 0) {
          FUN_ffffff800806db08(*(long *)(lVar14 + 0xa8) + 0x188,3,1,0);
        }
      }
    }
    else {
      if (lVar14 != 0) {
        FUN_ffffff8008684008(lVar14,uVar8);
        piVar1 = (int *)(*(long *)(lVar14 + 0xa8) + 0x180);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          iVar13 = *piVar1;
          cVar3 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar2) {
            *piVar1 = iVar13 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar13 + -1 == 0) {
          FUN_ffffff800806db08(*(long *)(lVar14 + 0xa8) + 0x188,3,1,0);
        }
      }
      FUN_ffffff8008107a28(lVar7,0);
    }
    uVar4 = (**(code **)(*(long *)(lVar14 + 0x108) + 0x58))(lVar14);
    uVar5 = (ulong)uVar4;
    if (uVar4 == 0) {
      lVar7 = *(long *)(lVar14 + 0xe0);
      if (((lVar7 != 0) && ((int)*(short *)(lVar7 + 0x42) == *(int *)(lVar14 + 0x114))) &&
         (*(int *)(lVar7 + 0x44) != 0)) {
        *(int *)(lVar6 + 0x138) = *(int *)(lVar7 + 0x44);
        *(undefined4 *)(*(long *)(lVar14 + 0xe0) + 0x44) = 0;
      }
      FUN_ffffff8008350130(lVar6,*(undefined8 *)(lVar10 + 0x1a0),0);
      if ((uVar11 != 0) && ((*(uint *)(lVar6 + 0x138) & 0x100f) != 0)) {
        FUN_ffffff800834cd30(lVar14,6,0);
      }
      return 0;
    }
    cVar3 = FUN_ffffff800802b418(0x15);
    if (cVar3 == '\0') goto LAB_ffffff80083509d0;
  }
  uVar5 = 1;
LAB_ffffff80083509d0:
  FUN_ffffff800826f480(1,lVar6 + 0x1e0);
  return uVar5;
}

