// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80084ffad8
// address: 0xffffff80084ffad8
// body: available
// range: 0xffffff80084ffad8-0xffffff80084ffb5b inclusive
// range: 0xffffff80084ffb60-0xffffff80084ffbbb inclusive
// range: 0xffffff80084ffbc0-0xffffff80084ffc3b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80084ffad8(undefined8 *param_1)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int iVar5;
  undefined8 ***pppuVar6;
  uint uVar7;
  undefined8 **ppuVar8;
  undefined8 ***pppuVar9;
  undefined8 ***pppuVar10;
  long lVar11;
  int iVar12;
  uint *puVar13;
  int iVar14;
  undefined8 ***local_10;
  undefined8 ***local_8;
  
  iVar14 = 0;
  FUN_ffffff8008014090();
  puVar13 = (uint *)*param_1;
  iVar12 = 0;
  lVar4 = tpidr_el1;
  uVar7 = *puVar13;
  lVar11 = *(long *)(puVar13 + 2);
  local_10 = &local_10;
  local_8 = &local_10;
  if (0 < 1 << (ulong)(uVar7 & 0x1f)) {
    do {
      pppuVar9 = *(undefined8 ****)(*(long *)(lVar11 + lVar4) + (long)iVar12 * 8);
      if (pppuVar9 != (undefined8 ***)0x0) {
        do {
          pppuVar10 = (undefined8 ***)*pppuVar9;
          pppuVar6 = pppuVar10;
          if (puVar13[0x18] == *(uint *)((long)pppuVar9 + 0x1c)) {
            iVar5 = FUN_ffffff80084ff890(pppuVar9 + 0xe);
            if (iVar5 == 0) {
              pppuVar6 = (undefined8 ***)*pppuVar9;
              goto LAB_ffffff80084ffb60;
            }
          }
          else {
LAB_ffffff80084ffb60:
            ppuVar8 = pppuVar9[1];
            iVar14 = iVar14 + 1;
            *ppuVar8 = pppuVar6;
            if (pppuVar6 != (undefined8 ***)0x0) {
              pppuVar6[1] = ppuVar8;
            }
            *pppuVar9 = (undefined8 **)&DAT_dead000000000100;
            pppuVar9[1] = (undefined8 **)&DAT_dead000000000200;
            *pppuVar9 = &local_10;
            pppuVar9[1] = local_8;
            *local_8 = pppuVar9;
            local_8 = pppuVar9;
          }
          pppuVar9 = pppuVar10;
        } while (pppuVar10 != (undefined8 ***)0x0);
        uVar7 = *puVar13;
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 < 1 << (ulong)(uVar7 & 0x1f));
    if (iVar14 != 0) {
      FUN_ffffff80084ff8e0((long *)(lVar11 + lVar4) + 1,iVar14,&local_10,puVar13 + -0xec);
    }
  }
  piVar1 = (int *)(param_1 + 1);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    iVar14 = *piVar1;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar3) {
      *piVar1 = iVar14 + -1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar14 + -1 == 0) {
    FUN_ffffff800806e7e0(param_1 + 2);
  }
  return;
}

