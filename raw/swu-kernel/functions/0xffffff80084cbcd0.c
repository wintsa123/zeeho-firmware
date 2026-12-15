// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80084cbcd0
// address: 0xffffff80084cbcd0
// body: available
// range: 0xffffff80084cbcd0-0xffffff80084cbd33 inclusive
// range: 0xffffff80084cbd38-0xffffff80084cbeef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff80084cbcd0(long param_1,long param_2,code *param_3,undefined8 param_4,int param_5)

{
  uint uVar1;
  ulong *puVar2;
  int *piVar3;
  long lVar4;
  undefined4 uVar5;
  byte bVar6;
  bool bVar7;
  int iVar8;
  long lVar9;
  char cVar10;
  int iVar11;
  ulong uVar12;
  ulong uVar13;
  int iVar14;
  uint uVar15;
  
  FUN_ffffff8008014090();
  iVar14 = 0;
  lVar9 = sp_el0;
  puVar2 = (ulong *)(lVar9 + 0x788);
  bVar6 = *(byte *)(*(long *)(param_2 + 0xc0) + (ulong)*(uint *)(param_2 + 0xbc));
  uVar15 = (uint)bVar6;
  if (bVar6 < 0x11) {
    do {
      cVar10 = FUN_ffffff80084c61c8(param_1,puVar2);
      if (cVar10 == '\0') {
        return 0xfffffff4;
      }
      iVar8 = *(int *)(lVar9 + 0x794) - *(uint *)(lVar9 + 0x790);
      if (param_5 < iVar8) {
        iVar8 = param_5;
      }
      iVar11 = (*param_3)(param_4,((*puVar2 & 0x40ffffffff) << 6 | 0xffffffc000000000) +
                                  (ulong)*(uint *)(lVar9 + 0x790),iVar14,iVar8,0,param_2);
      uVar1 = uVar15 + 1;
      if (iVar11 < 0) {
        return 0xfffffff2;
      }
      uVar13 = *puVar2;
      uVar5 = *(undefined4 *)(lVar9 + 0x790);
      lVar4 = *(long *)(param_2 + 0xc0) +
              (ulong)*(uint *)(param_2 + 0xbc) + (long)(int)uVar15 * 0x10;
      *(ulong *)(lVar4 + 0x30) = uVar13;
      *(undefined4 *)(lVar4 + 0x38) = uVar5;
      *(int *)(lVar4 + 0x3c) = iVar8;
      if ((*(ulong *)(uVar13 + 0x20) & 1) != 0) {
        uVar13 = *(ulong *)(uVar13 + 0x20) - 1;
      }
      if (*(long *)(uVar13 + 0x10) == -1) {
        *(byte *)(param_2 + 0x86) = *(byte *)(param_2 + 0x86) | 0x80;
      }
      *(char *)(*(long *)(param_2 + 0xc0) + (ulong)*(uint *)(param_2 + 0xbc)) = (char)uVar1;
      *(int *)(lVar9 + 0x790) = *(int *)(lVar9 + 0x790) + iVar8;
      uVar12 = *(ulong *)(*puVar2 + 0x20);
      uVar13 = *puVar2;
      if ((uVar12 & 1) != 0) {
        uVar13 = uVar12 - 1;
      }
      piVar3 = (int *)(uVar13 + 0x1c);
      Hint_Prefetch(piVar3,2,0,1);
      do {
        cVar10 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(piVar3,0x10);
        if (bVar7) {
          *piVar3 = *piVar3 + 1;
          cVar10 = ExclusiveMonitorsStatus();
        }
      } while (cVar10 != '\0');
      piVar3 = (int *)(param_1 + 0x120);
      *(int *)(param_2 + 0xd0) = *(int *)(param_2 + 0xd0) + iVar8;
      Hint_Prefetch(piVar3,2,0,1);
      do {
        cVar10 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(piVar3,0x10);
        if (bVar7) {
          *piVar3 = *piVar3 + iVar8;
          cVar10 = ExclusiveMonitorsStatus();
        }
      } while (cVar10 != '\0');
      param_5 = param_5 - iVar8;
      iVar14 = iVar14 + iVar8;
      *(int *)(param_2 + 0x78) = *(int *)(param_2 + 0x78) + iVar8;
      *(int *)(param_2 + 0x7c) = *(int *)(param_2 + 0x7c) + iVar8;
      if (param_5 < 1) {
        return 0;
      }
      uVar15 = uVar1;
    } while (uVar1 != 0x11);
  }
  return 0xffffffa6;
}

