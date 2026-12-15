// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80083aeac8
// address: 0xffffff80083aeac8
// body: available
// range: 0xffffff80083aeac8-0xffffff80083aeb83 inclusive
// range: 0xffffff80083aeb88-0xffffff80083aeb9b inclusive
// range: 0xffffff80083aeba0-0xffffff80083aebbb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_ffffff80083aeac8(long param_1)

{
  int *piVar1;
  undefined8 uVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  undefined8 *puVar6;
  long lVar7;
  long local_8;
  
  FUN_ffffff8008014090();
  puVar6 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,0x42);
  if (puVar6 != (undefined8 *)0x0) {
    lVar7 = FUN_ffffff80082617a8(*(undefined8 *)(param_1 + 0x68),0,&local_8);
    if (lVar7 == 0) {
      FUN_ffffff8008151e68(puVar6);
      return (undefined8 *)0x0;
    }
    uVar2 = *(undefined8 *)(lVar7 + 0x1c6);
    *puVar6 = *(undefined8 *)(lVar7 + 0x1be);
    puVar6[1] = uVar2;
    uVar2 = *(undefined8 *)(lVar7 + 0x1d6);
    puVar6[2] = *(undefined8 *)(lVar7 + 0x1ce);
    puVar6[3] = uVar2;
    uVar2 = *(undefined8 *)(lVar7 + 0x1e6);
    puVar6[4] = *(undefined8 *)(lVar7 + 0x1de);
    puVar6[5] = uVar2;
    uVar2 = *(undefined8 *)(lVar7 + 0x1f6);
    puVar6[6] = *(undefined8 *)(lVar7 + 0x1ee);
    puVar6[7] = uVar2;
    *(undefined2 *)(puVar6 + 8) = *(undefined2 *)(lVar7 + 0x1fe);
    if ((*(ulong *)(local_8 + 0x20) & 1) != 0) {
      local_8 = *(ulong *)(local_8 + 0x20) - 1;
    }
    piVar1 = (int *)(local_8 + 0x1c);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar3 = *piVar1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar5) {
        *piVar1 = iVar3 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar3 + -1 == 0) {
      FUN_ffffff8008110880();
      return puVar6;
    }
  }
  return puVar6;
}

