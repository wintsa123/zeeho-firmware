// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff800808dd00
// address: 0xffffff800808dd00
// body: available
// range: 0xffffff800808dd00-0xffffff800808dd4b inclusive
// range: 0xffffff800808dd50-0xffffff800808ddfb inclusive
// range: 0xffffff800808de00-0xffffff800808de0f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff800808dd00(char param_1)

{
  uint uVar1;
  undefined8 *puVar2;
  long lVar3;
  int iVar4;
  char cVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  uVar6 = 0;
  FUN_ffffff8008014090();
  puVar2 = (undefined8 *)sp_el0;
  uVar7 = puVar2[3];
  do {
    puVar2[3] = 2;
    DataMemoryBarrier(2,3);
    FUN_ffffff8008683ba8(0xffffff8008aaaf30);
    iVar4 = _DAT_ffffff8008aaaf38;
    uVar1 = *(uint *)((long)puVar2 + 0x2c);
    *(uint *)((long)puVar2 + 0x2c) = uVar1 | 0x10000;
    if ((((iVar4 == 0) || ((uVar1 & 0x80008000) != 0)) || (((uint)*puVar2 >> 0x12 & 1) != 0)) ||
       ((DAT_ffffff8008aaaf28 == '\0' &&
        ((DAT_ffffff8008aaaf29 == '\0' || ((uVar1 >> 0x15 & 1) != 0)))))) {
LAB_ffffff800808dd50:
      *(uint *)((long)puVar2 + 0x2c) = *(uint *)((long)puVar2 + 0x2c) & 0xfffeffff;
LAB_ffffff800808dd5c:
      FUN_ffffff8008684060(0xffffff8008aaaf30);
      lVar3 = sp_el0;
      uVar1 = *(uint *)(lVar3 + 0x2c);
    }
    else {
      if (param_1 == '\0') goto LAB_ffffff800808dd5c;
      cVar5 = FUN_ffffff8008042b98();
      if (cVar5 != '\0') goto LAB_ffffff800808dd50;
      FUN_ffffff8008684060(0xffffff8008aaaf30);
      lVar3 = sp_el0;
      uVar1 = *(uint *)(lVar3 + 0x2c);
    }
    if ((uVar1 >> 0x10 & 1) == 0) {
      *(undefined8 *)(lVar3 + 0x18) = uVar7;
      DataMemoryBarrier(2,3);
      return uVar6;
    }
    uVar6 = 1;
    FUN_ffffff800867fc20();
  } while( true );
}

