// 功能：功能未能确认；检查 uVar2 与掩码 0x280 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80085a79a0
// address: 0xffffff80085a79a0
// body: available
// range: 0xffffff80085a79a0-0xffffff80085a79fb inclusive
// range: 0xffffff80085a7a00-0xffffff80085a7b4f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_ffffff80085a79a0(ulong *param_1,long *param_2)

{
  long lVar1;
  uint uVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  ulong *puVar7;
  ulong uVar8;
  
  FUN_ffffff8008014090();
  uVar8 = param_1[0x14];
  *param_2 = DAT_ffffff80089b6a80;
  uVar3 = 1;
  plVar6 = *(long **)(uVar8 + 8);
  do {
    while( true ) {
      if ((long *)(uVar8 + 8) == plVar6) {
        return uVar3;
      }
      puVar7 = (ulong *)(plVar6 + -0x18);
      if ((param_1 != puVar7) && (uVar2 = (uint)puVar7[2], uVar2 == (uint)param_1[2])) break;
LAB_ffffff80085a7a00:
      plVar6 = (long *)puVar7[0x18];
    }
    if (uVar2 < 0x40) {
      if (uVar2 == 0) goto LAB_ffffff80085a7a48;
      uVar5 = -1L << ((ulong)(0x40 - uVar2) & 0x3f);
      uVar5 = (uVar5 & 0xff00ff00ff00ff00) >> 8 | (uVar5 & 0xff00ff00ff00ff) << 8;
      uVar5 = (uVar5 & 0xffff0000ffff0000) >> 0x10 | (uVar5 & 0xffff0000ffff) << 0x10;
      if (((*puVar7 ^ *param_1) & (uVar5 >> 0x20 | uVar5 << 0x20)) != 0) goto LAB_ffffff80085a7a00;
      uVar2 = (uint)puVar7[5];
    }
    else {
      if ((*param_1 != *puVar7) ||
         ((uVar2 - 0x40 != 0 &&
          (uVar5 = -1L << ((ulong)(0x40 - (uVar2 - 0x40)) & 0x3f),
          uVar5 = (uVar5 & 0xff00ff00ff00ff00) >> 8 | (uVar5 & 0xff00ff00ff00ff) << 8,
          uVar5 = (uVar5 & 0xffff0000ffff0000) >> 0x10 | (uVar5 & 0xffff0000ffff) << 0x10,
          ((param_1[1] ^ puVar7[1]) & (uVar5 >> 0x20 | uVar5 << 0x20)) != 0))))
      goto LAB_ffffff80085a7a00;
LAB_ffffff80085a7a48:
      uVar2 = (uint)puVar7[5];
    }
    if ((uVar2 & 0x280) != 0) {
      return 0;
    }
    FUN_ffffff8008683b40(puVar7 + 4);
    if (*(uint *)((long)plVar6 + -0xac) == 0xffffffff) {
      lVar1 = puVar7[7] - 0xfa;
      lVar4 = *param_2 - lVar1;
    }
    else {
      lVar1 = (ulong)*(uint *)((long)plVar6 + -0xac) * 0xfa + puVar7[7];
      lVar4 = *param_2 - lVar1;
    }
    if (lVar4 < 0) {
      *param_2 = lVar1;
    }
    FUN_ffffff8008683fb8(puVar7 + 4);
    plVar6 = (long *)puVar7[0x18];
    uVar3 = 2;
  } while( true );
}

