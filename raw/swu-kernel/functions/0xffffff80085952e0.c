// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085952e0
// address: 0xffffff80085952e0
// body: available
// range: 0xffffff80085952e0-0xffffff800859549b inclusive
// range: 0xffffff80085954a0-0xffffff80085954bb inclusive
// range: 0xffffff80085954c0-0xffffff8008595533 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80085952e0(long *param_1,uint param_2,uint param_3)

{
  int *piVar1;
  long *plVar2;
  uint uVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  int iVar6;
  char cVar7;
  bool bVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  ulong uVar12;
  uint uVar13;
  undefined8 uVar14;
  long lVar15;
  uint uVar16;
  
  uVar16 = (param_3 & 0xff00ff00) >> 8 | (param_3 & 0xff00ff) << 8;
  FUN_ffffff8008014090();
  lVar15 = *param_1;
  uVar10 = (param_2 & 0xff00ff00) >> 8 | (param_2 & 0xff00ff) << 8;
  uVar13 = uVar10 >> 0x10 | uVar10 << 0x10;
  uVar10 = *(uint *)(param_1 + 0x12);
  uVar3 = *(uint *)((long)param_1 + 0x94);
  FUN_ffffff8008683ea0((long)param_1 + 0x3c);
  if ((char)param_1[0x17] == '\x05') goto LAB_ffffff800859536c;
  uVar14 = 0;
  if ((int)param_1[10] != 0) goto LAB_ffffff8008595370;
  uVar10 = uVar10 & uVar3;
  if (uVar13 == (uVar16 >> 0x10 | uVar16 << 0x10)) {
    uVar4 = *(undefined1 *)((long)param_1 + 0x54);
    uVar5 = *(undefined2 *)((long)param_1 + 0xd2);
    FUN_ffffff8008086b80();
    lVar11 = FUN_ffffff8008593e20(lVar15,uVar10,param_1 + 8,uVar13,uVar4,uVar5);
    FUN_ffffff8008086d88();
    if (lVar11 == 0) {
LAB_ffffff80085954a0:
      *(uint *)(param_1 + 10) = uVar13;
      goto LAB_ffffff8008595420;
    }
    piVar1 = (int *)(lVar11 + 0x38);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar6 = *piVar1;
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar8) {
        *piVar1 = iVar6 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar6 + -1 == 0) {
      uVar14 = 0xfffffffe;
      FUN_ffffff80085949e8(lVar11);
      goto LAB_ffffff8008595370;
    }
  }
  else {
    uVar3 = (param_3 - param_2) + 1;
    uVar16 = 0;
    if (uVar3 != 0) {
      do {
        while( true ) {
          uVar9 = FUN_ffffff800827e210();
          uVar4 = *(undefined1 *)((long)param_1 + 0x54);
          uVar13 = 0;
          if (uVar3 != 0) {
            uVar13 = uVar9 / uVar3;
          }
          uVar5 = *(undefined2 *)((long)param_1 + 0xd2);
          uVar13 = (uVar9 - uVar13 * uVar3) + param_2;
          uVar13 = (uVar13 & 0xff00ff00) >> 8 | (uVar13 & 0xff00ff) << 8;
          uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
          FUN_ffffff8008086b80();
          lVar11 = FUN_ffffff8008593e20(lVar15,uVar10,param_1 + 8,uVar13,uVar4,uVar5);
          FUN_ffffff8008086d88();
          if (lVar11 == 0) goto LAB_ffffff80085954a0;
          piVar1 = (int *)(lVar11 + 0x38);
          Hint_Prefetch(piVar1,2,0,1);
          do {
            iVar6 = *piVar1;
            cVar7 = '\x01';
            bVar8 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar8) {
              *piVar1 = iVar6 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          DataMemoryBarrier(2,3);
          uVar16 = uVar16 + 1;
          if (iVar6 + -1 == 0) break;
          if (uVar3 == uVar16) goto LAB_ffffff800859541c;
        }
        FUN_ffffff80085949e8(lVar11);
      } while (uVar3 != uVar16);
LAB_ffffff800859541c:
      uVar13 = *(uint *)(param_1 + 10);
LAB_ffffff8008595420:
      if (uVar13 != 0) {
        FUN_ffffff8008683ea0(lVar15 + 0x1580);
        uVar10 = (uint)*(byte *)((long)param_1 + 0x54) ^ *(uint *)(param_1 + 10);
        if (*(short *)((long)param_1 + 0xd2) == 2) {
          uVar3 = (*(uint *)(param_1 + 8) & 0xff00ff00) >> 8 |
                  (*(uint *)(param_1 + 8) & 0xff00ff) << 8;
          uVar10 = uVar10 ^ (uVar3 >> 0x10 | uVar3 << 0x10);
        }
        else if (*(short *)((long)param_1 + 0xd2) == 10) {
          uVar3 = *(uint *)(param_1 + 9) ^ *(uint *)((long)param_1 + 0x4c);
          uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
          uVar10 = uVar10 ^ (uVar3 >> 0x10 | uVar3 << 0x10);
        }
        uVar12 = (ulong)((uVar10 >> 0x14 ^ uVar10 >> 10 ^ uVar10) & *(uint *)(lVar15 + 0x1228));
        plVar2 = (long *)(*(long *)(lVar15 + 0x1220) + uVar12 * 8);
        lVar11 = *(long *)(*(long *)(lVar15 + 0x1220) + uVar12 * 8);
        param_1[5] = lVar11;
        param_1[6] = (long)plVar2;
        *plVar2 = (long)(param_1 + 5);
        if (lVar11 != 0) {
          *(long **)(lVar11 + 8) = param_1 + 5;
        }
        uVar14 = 0;
        FUN_ffffff80086842b0(lVar15 + 0x1580);
        goto LAB_ffffff8008595370;
      }
    }
  }
LAB_ffffff800859536c:
  uVar14 = 0xfffffffe;
LAB_ffffff8008595370:
  FUN_ffffff80086842b0((long)param_1 + 0x3c);
  return uVar14;
}

