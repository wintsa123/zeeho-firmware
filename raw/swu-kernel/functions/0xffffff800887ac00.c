// 功能：功能未能确认；可见将 0 写入 _DAT_ffffff8008a9f068 的操作。
// rea decompile_all
// name: FUN_ffffff800887ac00
// address: 0xffffff800887ac00
// body: available
// range: 0xffffff800887ac00-0xffffff800887ad77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff800887ac00(undefined8 param_1,undefined8 param_2,int param_3,char *param_4)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  ulong uVar6;
  int local_8;
  int local_4;
  
  local_8 = 0;
  if (param_3 == 1 && param_4 != (char *)0x0) {
    iVar2 = FUN_ffffff8008270830(param_2,s_chosen_ffffff80087daa40);
    if ((iVar2 != 0) &&
       (iVar2 = FUN_ffffff8008270830(param_2,s_chosen_0_ffffff80087daa48), iVar2 != 0)) {
      return 0;
    }
    lVar3 = FUN_ffffff800887ab44(param_1,s_linux_initrd_start_ffffff80087daa58,&local_4);
    if (lVar3 != 0) {
      uVar6 = 0;
      for (uVar4 = 0; (uint)(local_4 / 4) != uVar4; uVar4 = uVar4 + 1) {
        uVar1 = *(uint *)(lVar3 + uVar4 * 4);
        uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
        uVar6 = (ulong)(uVar1 >> 0x10 | uVar1 << 0x10) | uVar6 << 0x20;
      }
      lVar3 = FUN_ffffff800887ab44(param_1,s_linux_initrd_end_ffffff80087daa70,&local_4);
      if (lVar3 != 0) {
        _DAT_ffffff8008a9f068 = 0;
        for (uVar4 = 0; uVar4 != (uint)(local_4 / 4); uVar4 = uVar4 + 1) {
          uVar1 = *(uint *)(lVar3 + uVar4 * 4);
          uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
          _DAT_ffffff8008a9f068 =
               (ulong)(uVar1 >> 0x10 | uVar1 << 0x10) | _DAT_ffffff8008a9f068 << 0x20;
        }
        _DAT_ffffff8008a9f070 = uVar6;
      }
    }
    if (*param_4 == '\0') {
      FUN_ffffff8008278a58(param_4,s_earlyprintk_sunxi_uart_0x0500000_ffffff80087daa88,0x800);
    }
    lVar3 = FUN_ffffff800887ab44(param_1,s_bootargs_ffffff80087daae0,&local_8);
    uVar5 = 1;
    if ((lVar3 != 0) && (0 < local_8)) {
      iVar2 = local_8;
      if (0x800 < local_8) {
        iVar2 = 0x800;
      }
      FUN_ffffff8008278a58(param_4,lVar3,(long)iVar2);
      uVar5 = 1;
    }
  }
  else {
    uVar5 = 0;
  }
  return uVar5;
}

