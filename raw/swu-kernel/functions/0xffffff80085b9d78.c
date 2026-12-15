// 功能：功能未能确认；检查 uVar2 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80085b9d78
// address: 0xffffff80085b9d78
// body: available
// range: 0xffffff80085b9d78-0xffffff80085b9e4b inclusive
// range: 0xffffff80085b9e50-0xffffff80085b9e97 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_ffffff80085b9d78(long *param_1,ulong *param_2)

{
  uint uVar1;
  ushort uVar2;
  long *plVar3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  
  FUN_ffffff8008014090();
  plVar4 = param_1;
  if (param_2 != (ulong *)0x0) {
    while( true ) {
      plVar3 = plVar4 + 1;
      if ((1 << (ulong)((*(ushort *)(plVar4 + 4) ^ 0xffffffe7) & 0x1f) &
          *(uint *)((long)param_2 + (ulong)(*(ushort *)(plVar4 + 4) >> 5) * 4)) != 0) {
        plVar3 = plVar4 + 2;
      }
      if ((long *)*plVar3 == (long *)0x0) break;
      plVar4 = (long *)*plVar3;
    }
    if (plVar4 != (long *)0x0) {
      while (uVar2 = *(ushort *)((long)plVar4 + 0x22), (uVar2 >> 2 & 1) == 0) {
LAB_ffffff80085b9e0c:
        if ((uVar2 >> 1 & 1) != 0) {
          return param_1;
        }
        plVar4 = (long *)*plVar4;
        if (plVar4 == (long *)0x0) {
          return param_1;
        }
      }
      lVar6 = plVar4[3];
      uVar1 = *(uint *)(lVar6 + 0x110);
      if (uVar1 < 0x40) {
        if (uVar1 != 0) {
          uVar5 = -1L << ((ulong)(0x40 - uVar1) & 0x3f);
          uVar5 = (uVar5 & 0xff00ff00ff00ff00) >> 8 | (uVar5 & 0xff00ff00ff00ff) << 8;
          uVar5 = (uVar5 & 0xffff0000ffff0000) >> 0x10 | (uVar5 & 0xffff0000ffff) << 0x10;
          uVar5 = (*(ulong *)(lVar6 + 0x100) ^ *param_2) & (uVar5 >> 0x20 | uVar5 << 0x20);
joined_r0xffffff80085b9e70:
          if (uVar5 != 0) goto LAB_ffffff80085b9e0c;
        }
      }
      else {
        if (*(ulong *)(lVar6 + 0x100) != *param_2) goto LAB_ffffff80085b9e0c;
        if (uVar1 - 0x40 != 0) {
          uVar5 = -1L << ((ulong)(0x40 - (uVar1 - 0x40)) & 0x3f);
          uVar5 = (uVar5 & 0xff00ff00ff00ff00) >> 8 | (uVar5 & 0xff00ff00ff00ff) << 8;
          uVar5 = (uVar5 & 0xffff0000ffff0000) >> 0x10 | (uVar5 & 0xffff0000ffff) << 0x10;
          uVar5 = (*(ulong *)(lVar6 + 0x108) ^ param_2[1]) & (uVar5 >> 0x20 | uVar5 << 0x20);
          goto joined_r0xffffff80085b9e70;
        }
      }
      if ((uVar2 & 1) == 0) {
        param_1 = plVar4;
      }
    }
  }
  return param_1;
}

