// 功能：功能未能确认；可见使用内存屏障、发送本地事件的操作。
// rea decompile_all
// name: FUN_ffffff8008051638
// address: 0xffffff8008051638
// body: available
// range: 0xffffff8008051638-0xffffff80080516af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008051638(void)

{
  uint *puVar1;
  uint uVar2;
  ushort uVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  code *pcVar7;
  
  FUN_ffffff8008014090();
  DataMemoryBarrier(2,3);
  lVar6 = sp_el0;
  DataMemoryBarrier(2,3);
  uVar3 = *(ushort *)(lVar6 + 0x684);
  puVar1 = (uint *)(lVar6 + 0x684);
  SendEventLocally();
  do {
    WaitForEvent();
    while (uVar2 = *puVar1, uVar2 == (uVar2 >> 0x10 | uVar2 << 0x10)) {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar5) {
        *puVar1 = uVar2;
        cVar4 = ExclusiveMonitorsStatus();
      }
      if (cVar4 == '\0') goto LAB_ffffff8008051690;
    }
  } while (((uVar3 ^ uVar2) & 0xffff) == 0);
LAB_ffffff8008051690:
  *(undefined8 *)(lVar6 + 0x18) = 0x40;
  *(uint *)(lVar6 + 0x2c) = *(uint *)(lVar6 + 0x2c) | 0x8000;
  FUN_ffffff800867f600(0);
                    /* WARNING: Does not return */
  pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff80080516b0);
  (*pcVar7)();
}

