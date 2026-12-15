// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800852edc0
// address: 0xffffff800852edc0
// body: available
// range: 0xffffff800852edc0-0xffffff800852ef9b inclusive
// range: 0xffffff800852efa0-0xffffff800852efcb inclusive
// range: 0xffffff800852efd0-0xffffff800852f013 inclusive
// range: 0xffffff800852f018-0xffffff800852f053 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800852edc0(long param_1,undefined8 param_2)

{
  long lVar1;
  int *piVar2;
  long lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  undefined1 uVar9;
  short sVar10;
  char cVar11;
  bool bVar12;
  int iVar13;
  ulong uVar14;
  uint uVar15;
  ulong uVar16;
  ulong uVar17;
  
  FUN_ffffff8008014090();
  uVar16 = *(ulong *)(param_1 + 0x58);
  if ((uVar16 & 0xfffffffffffffffe) == 0) {
    return 0;
  }
  if ((*(byte *)(param_1 + 0x88) & 7) == 0) {
    sVar10 = *(short *)((uVar16 & 0xfffffffffffffffe) + 0xa8);
    if (sVar10 == 1) {
      if ((*(byte *)(param_1 + 0x38) & 1) == 0) {
        return 0;
      }
      FUN_ffffff8008565ad8(param_1,0xc,0,0x10);
    }
    else if (sVar10 == 2) {
      bVar6 = *(byte *)(param_1 + 0x35);
      lVar3 = *(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4);
      lVar1 = lVar3 + (ulong)bVar6;
      bVar7 = *(byte *)(lVar1 + 2);
      bVar8 = *(byte *)(lVar1 + 1);
      if (bVar8 < bVar7) {
        return 0;
      }
      uVar15 = (uint)bVar7;
      if ((uint)bVar8 < bVar7 + 3) {
LAB_ffffff800852efdc:
        FUN_ffffff8008565ad8(param_1,0xc,0,bVar6 + 2,param_1 + 0x2c);
        return 0xffffffea;
      }
      while( true ) {
        uVar5 = *(undefined4 *)(lVar1 + (int)uVar15 + -1);
        *(undefined8 *)(param_1 + 0x58) = 0;
        uVar9 = *(undefined1 *)(lVar3 + 1);
        uVar4 = *(undefined4 *)(lVar3 + 0xc);
        FUN_ffffff8008086b80();
        iVar13 = FUN_ffffff8008528c70(param_1,uVar5,uVar4,uVar9,param_2);
        if (iVar13 != 0) break;
        if (((*(ulong *)(param_1 + 0x58) & 1) == 0) ||
           (uVar14 = *(ulong *)(param_1 + 0x58) & 0xfffffffffffffffe, uVar14 == 0)) {
          FUN_ffffff8008086d88();
          uVar14 = *(ulong *)(param_1 + 0x58);
        }
        else {
          *(ulong *)(param_1 + 0x58) = uVar14;
          piVar2 = (int *)(uVar14 + 0x80);
          Hint_Prefetch(piVar2,2,0,1);
          do {
            cVar11 = '\x01';
            bVar12 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar12) {
              *piVar2 = *piVar2 + 1;
              cVar11 = ExclusiveMonitorsStatus();
            }
          } while (cVar11 != '\0');
          FUN_ffffff8008086d88();
          uVar14 = *(ulong *)(param_1 + 0x58);
        }
        uVar17 = uVar14 & 0xfffffffffffffffe;
        sVar10 = *(short *)(uVar17 + 0xa8);
        if (1 < (ushort)(sVar10 - 1U)) goto LAB_ffffff800852ef14;
        if ((uVar16 & 1) == 0) {
          FUN_ffffff80084ec600(uVar16 & 0xfffffffffffffffe);
          sVar10 = *(short *)(uVar17 + 0xa8);
        }
        if (sVar10 != 2) {
          if ((int)(uint)bVar8 < (int)uVar15) {
            return 0;
          }
          *(undefined4 *)(param_1 + 0x30) = uVar5;
          *(byte *)(param_1 + 0x38) = *(byte *)(param_1 + 0x38) | 6;
          return 0;
        }
        *(undefined4 *)(lVar3 + 0x10) = uVar5;
        *(byte *)(param_1 + 0x38) = *(byte *)(param_1 + 0x38) | 4;
        if ((int)(uint)bVar8 < (int)(uVar15 + 4)) {
          return 0;
        }
        if ((int)(uint)bVar8 < (int)(uVar15 + 7)) {
          bVar6 = *(byte *)(param_1 + 0x35);
          goto LAB_ffffff800852efdc;
        }
        uVar16 = *(ulong *)(param_1 + 0x58);
        uVar15 = uVar15 + 4;
      }
      FUN_ffffff8008086d88();
      uVar14 = *(ulong *)(param_1 + 0x58);
      uVar17 = uVar14 & 0xfffffffffffffffe;
LAB_ffffff800852ef14:
      if ((uVar14 != 0) && ((uVar14 & 1) == 0)) {
        FUN_ffffff80084ec600(uVar17);
      }
      *(ulong *)(param_1 + 0x58) = uVar16;
    }
  }
  return 0xffffffea;
}

