// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff80084ddb68
// address: 0xffffff80084ddb68
// body: available
// range: 0xffffff80084ddb68-0xffffff80084ddbf3 inclusive
// range: 0xffffff80084ddbf8-0xffffff80084ddbfb inclusive
// range: 0xffffff80084ddc00-0xffffff80084ddc63 inclusive
// range: 0xffffff80084ddc68-0xffffff80084ddc6f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80084ddb68(long param_1,uint param_2)

{
  long lVar1;
  int *piVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  byte bVar6;
  int iVar7;
  code *pcVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  
  FUN_ffffff8008014090();
  lVar11 = *(long *)(param_1 + 0xc0);
  uVar3 = *(uint *)(param_1 + 0xbc);
  lVar1 = lVar11 + (ulong)uVar3;
  if (uVar3 - *(uint *)(param_1 + 0xb8) < param_2) {
                    /* WARNING: Does not return */
    pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff80084ddbfc);
    (*pcVar8)();
  }
  FUN_ffffff8008270300
            (lVar11 + (ulong)*(uint *)(param_1 + 0xb8),*(undefined8 *)(param_1 + 0x28),
             (long)(int)param_2);
  *(uint *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) - param_2;
  *(uint *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + param_2;
  iVar7 = *(int *)(lVar1 + 0x3c) - param_2;
  *(uint *)(lVar1 + 0x38) = *(int *)(lVar1 + 0x38) + param_2;
  *(int *)(lVar1 + 0x3c) = iVar7;
  if (iVar7 == 0) {
    lVar9 = *(long *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc) + 0x30);
    uVar10 = *(ulong *)(lVar9 + 0x20);
    if ((uVar10 & 1) != 0) {
      lVar9 = uVar10 - 1;
    }
    piVar2 = (int *)(lVar9 + 0x1c);
    Hint_Prefetch(piVar2,2,0,1);
    do {
      iVar7 = *piVar2;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar5) {
        *piVar2 = iVar7 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar7 + -1 == 0) {
      FUN_ffffff8008110880();
    }
    bVar6 = *(char *)(lVar11 + (ulong)uVar3) - 1;
    *(byte *)(lVar11 + (ulong)uVar3) = bVar6;
    FUN_ffffff8008270480(lVar1 + 0x30,lVar1 + 0x40,(ulong)bVar6 << 4);
  }
  return;
}

