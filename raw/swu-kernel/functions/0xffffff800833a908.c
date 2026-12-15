// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800833a908
// address: 0xffffff800833a908
// body: available
// range: 0xffffff800833a908-0xffffff800833a993 inclusive
// range: 0xffffff800833a998-0xffffff800833aa3f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800833a908(long param_1,ulong param_2,uint param_3)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 *puVar6;
  uint uVar7;
  
  FUN_ffffff8008014090();
  puVar6 = *(undefined8 **)(param_1 + 0x88);
  if ((*(uint *)(puVar6 + 3) & 1) == 0) {
    uVar7 = *(int *)((long)puVar6 + 0xc) - *(int *)(puVar6 + 1);
LAB_ffffff800833a9a0:
    bVar3 = false;
    if (param_2 <= (ulong)(long)(int)uVar7) goto LAB_ffffff800833a9ac;
  }
  else {
    uVar7 = *(int *)((long)puVar6 + 0xc) * 2 - *(int *)(puVar6 + 1);
    if ((param_3 & 1) != 0) goto LAB_ffffff800833a9a0;
    bVar3 = true;
  }
  uVar5 = param_2 + 0xff & 0xffffffffffffff00;
  if (uVar5 < 0x101) {
    puVar4 = (undefined8 *)FUN_ffffff80082859d0(param_1 + 0x78);
    if (puVar4 == (undefined8 *)0x0) {
      if (*(int *)(param_1 + 0x84) < *(int *)(param_1 + 0x80)) goto LAB_ffffff800833a974;
      goto LAB_ffffff800833a9e4;
    }
  }
  else {
    if (*(int *)(param_1 + 0x84) < *(int *)(param_1 + 0x80)) goto LAB_ffffff800833a974;
LAB_ffffff800833a9e4:
    puVar4 = (undefined8 *)FUN_ffffff8008150d68((uVar5 + 0x10) * 2,0x2080020);
    if (puVar4 == (undefined8 *)0x0) {
LAB_ffffff800833a974:
      if (bVar3) {
        uVar7 = 0;
      }
      return (ulong)uVar7;
    }
  }
  piVar1 = (int *)(param_1 + 0x80);
  *puVar4 = 0;
  *(undefined4 *)(puVar4 + 1) = 0;
  *(int *)((long)puVar4 + 0xc) = (int)uVar5;
  *(undefined4 *)(puVar4 + 2) = 0;
  *(undefined4 *)((long)puVar4 + 0x14) = 0;
  *(undefined4 *)(puVar4 + 3) = 0;
  Hint_Prefetch(piVar1,2,0,1);
  do {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar3) {
      *piVar1 = *piVar1 + (int)uVar5;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  *(uint *)(puVar4 + 3) = param_3;
  *(undefined8 **)(param_1 + 0x88) = puVar4;
  *(undefined4 *)(puVar6 + 2) = *(undefined4 *)(puVar6 + 1);
  *puVar6 = puVar4;
LAB_ffffff800833a9ac:
  return param_2 & 0xffffffff;
}

