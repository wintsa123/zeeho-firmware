// 功能：功能未能确认；可见触发软件断点、计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff80083c6208
// address: 0xffffff80083c6208
// body: available
// range: 0xffffff80083c6208-0xffffff80083c634b inclusive
// range: 0xffffff80083c6350-0xffffff80083c63cb inclusive
// range: 0xffffff80083c63d0-0xffffff80083c64cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80083c6208(long param_1)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined8 *puVar6;
  
  FUN_ffffff8008014090();
  if (*(long *)(param_1 + 0x150) != 0) {
    if (DAT_ffffff8008a8b69c == '\0') {
      DAT_ffffff8008a8b69c = 1;
      FUN_ffffff80080fcfec(s_MTD_already_registered_ffffff80087c24e0);
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80083c64cc);
      (*pcVar2)();
    }
    return -0x11;
  }
  *(undefined8 *)(param_1 + 0x150) = 0xffffff8008ad1150;
  if (*(int *)(param_1 + 0x14) == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80083c64b4);
    (*pcVar2)();
  }
  FUN_ffffff8008681820(&DAT_ffffff8008a58bc0);
  iVar3 = FUN_ffffff8008273088(&DAT_ffffff8008ad1120,param_1,0,0,0x24000c0);
  if (-1 < iVar3) {
    *(int *)(param_1 + 0x40) = iVar3;
    *(undefined4 *)(param_1 + 0x448) = 0;
    if (*(int *)(param_1 + 0x34) == 0) {
      *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x5c);
    }
    uVar1 = *(uint *)(param_1 + 0x10);
    if ((uVar1 == 0) || ((uVar1 - 1 & uVar1) != 0)) {
      iVar4 = 0;
      *(undefined4 *)(param_1 + 0x24) = 0;
    }
    else {
      uVar5 = (uVar1 & 0xaaaaaaaa) >> 1 | (uVar1 & 0x55555555) << 1;
      uVar5 = (uVar5 & 0xcccccccc) >> 2 | (uVar5 & 0x33333333) << 2;
      uVar5 = (uVar5 & 0xf0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f) << 4;
      uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
      uVar5 = (uint)LZCOUNT(uVar5 >> 0x10 | uVar5 << 0x10);
      if (uVar1 == 0) {
        uVar5 = 0xffffffff;
      }
      *(uint *)(param_1 + 0x24) = uVar5;
      iVar4 = (1 << (ulong)(uVar5 & 0x1f)) + -1;
    }
    uVar1 = *(uint *)(param_1 + 0x14);
    if ((uVar1 == 0) || ((uVar1 - 1 & uVar1) != 0)) {
      uVar1 = *(uint *)(param_1 + 4);
      *(undefined4 *)(param_1 + 0x28) = 0;
      *(int *)(param_1 + 0x2c) = iVar4;
      *(undefined4 *)(param_1 + 0x30) = 0;
    }
    else {
      uVar5 = (uVar1 & 0xaaaaaaaa) >> 1 | (uVar1 & 0x55555555) << 1;
      uVar5 = (uVar5 & 0xcccccccc) >> 2 | (uVar5 & 0x33333333) << 2;
      uVar5 = (uVar5 & 0xf0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f) << 4;
      uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
      uVar5 = (uint)LZCOUNT(uVar5 >> 0x10 | uVar5 << 0x10);
      if (uVar1 == 0) {
        uVar5 = 0xffffffff;
      }
      uVar1 = *(uint *)(param_1 + 4);
      *(uint *)(param_1 + 0x28) = uVar5;
      *(int *)(param_1 + 0x2c) = iVar4;
      *(int *)(param_1 + 0x30) = (1 << (ulong)(uVar5 & 0x1f)) + -1;
    }
    if (((uVar1 ^ 0xffffffff) & 0x2400) == 0) {
      if ((*(code **)(param_1 + 0x100) != (code *)0x0) &&
         ((*(long *)(param_1 + 8) == 0 ||
          (iVar4 = (**(code **)(param_1 + 0x100))(param_1,0), iVar4 != 0 && iVar4 != -0x5f)))) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087c24f8,*(undefined8 *)(param_1 + 0x38));
      }
    }
    *(undefined ***)(param_1 + 0x1f0) = &PTR_PTR_ffffff8008a58c78;
    uVar1 = iVar3 << 1 | 0x5a00000;
    *(uint *)(param_1 + 0x3d8) = uVar1;
    *(undefined ***)(param_1 + 0x418) = &PTR_PTR_ffffff8008a58bf8;
    FUN_ffffff80083701e0(param_1 + 0x198,s_mtd_d_ffffff80087c2528,iVar3);
    *(long *)(param_1 + 0x238) = param_1;
    iVar4 = FUN_ffffff8008372390(param_1 + 0x198);
    if (iVar4 == 0) {
      FUN_ffffff80083726b0
                (&PTR_PTR_ffffff8008a58bf8,*(undefined8 *)(param_1 + 0x198),uVar1 + 1,0,
                 s_mtd_dro_ffffff80087c2530,iVar3);
      for (puVar6 = DAT_ffffff8008a58be8; (undefined8 **)puVar6 != &DAT_ffffff8008a58be8;
          puVar6 = (undefined8 *)*puVar6) {
        (*(code *)puVar6[-2])(param_1);
      }
      FUN_ffffff8008681908(&DAT_ffffff8008a58bc0);
      FUN_ffffff80080abe18(0);
      return 0;
    }
    FUN_ffffff8008272408(&DAT_ffffff8008ad1120,iVar3);
    iVar3 = iVar4;
  }
  FUN_ffffff8008681908(&DAT_ffffff8008a58bc0);
  return iVar3;
}

