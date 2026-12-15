// 功能：功能未能确认；检查函数指针 _DAT_ffffff8008ac1480 是否为空。
// rea decompile_all
// name: FUN_ffffff80082ca340
// address: 0xffffff80082ca340
// body: available
// range: 0xffffff80082ca340-0xffffff80082ca44b inclusive
// range: 0xffffff80082ca450-0xffffff80082ca5d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff80082ca340(ulong param_1,char param_2)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  
  param_1 = param_1 & 0xffffffff;
  FUN_ffffff8008014090();
  lVar6 = param_1 * 0x380;
  *(long *)(lVar6 + -0x7ff753e7b8) = *(long *)(lVar6 + -0x7ff753e7b8) + 1;
  iVar4 = FUN_ffffff80082cbac0(param_1);
  uVar5 = DAT_ffffff80089b6a80;
  if (iVar4 != 0) {
    FUN_ffffff80082d17c0(param_1);
    uVar5 = DAT_ffffff80089b6a80;
    if (param_2 == '\0') {
      uVar2 = *(uint *)(lVar6 + -0x7ff753e7c8);
      uVar1 = uVar2 + 1;
      if (99 < uVar1) {
        uVar1 = 0;
      }
      *(uint *)(lVar6 + -0x7ff753e7c8) = uVar1;
      *(undefined8 *)((param_1 * 0x70 + (ulong)uVar2) * 8 + -0x7ff753eae8) = uVar5;
    }
    if (_DAT_ffffff8008ac1480 != (code *)0x0) {
      (*_DAT_ffffff8008ac1480)(param_1);
    }
    pcVar3 = _DAT_ffffff8008ac1488;
    lVar6 = param_1 * 0x380;
    *(undefined1 *)(lVar6 + -0x7ff753e7a8) = 1;
    if (pcVar3 != (code *)0x0) {
      iVar4 = (*pcVar3)(param_1);
      if (iVar4 == 0) {
        *(int *)(lVar6 + -0x7ff753e7b0) = *(int *)(lVar6 + -0x7ff753e7b0) + 1;
      }
      else {
        *(int *)(lVar6 + -0x7ff753e7ac) = *(int *)(lVar6 + -0x7ff753e7ac) + 1;
      }
    }
    iVar4 = FUN_ffffff800826f530(0,param_1 * 0x380 + -0x7ff753eb08);
    if (iVar4 == 0) {
      FUN_ffffff8008026910(param_1 * 0x380 + -0x7ff753eb10);
      return;
    }
    return;
  }
  if (param_2 == '\0') {
    uVar2 = *(uint *)(lVar6 + -0x7ff753e7c8);
    uVar1 = uVar2 + 1;
    if (99 < uVar1) {
      uVar1 = 0;
    }
    *(uint *)(lVar6 + -0x7ff753e7c8) = uVar1;
    *(undefined8 *)((param_1 * 0x70 + (ulong)uVar2) * 8 + -0x7ff753eae8) = uVar5;
    uVar5 = FUN_ffffff8008683c10(&DAT_ffffff8008ac14ec + lVar6);
    if (*(int *)(lVar6 + -0x7ff753eb18) == 0) {
      *(undefined1 *)(lVar6 + -0x7ff753eb20) = 1;
      FUN_ffffff8008684008(&DAT_ffffff8008ac14ec + lVar6,uVar5);
      FUN_ffffff80082c9570(param_1,1);
      *(undefined1 *)(lVar6 + -0x7ff753eb20) = 0;
      if (_DAT_ffffff8008ac1480 != (code *)0x0) {
        (*_DAT_ffffff8008ac1480)(param_1);
      }
      goto LAB_ffffff80082ca3d4;
    }
  }
  else {
    *(int *)(lVar6 + -0x7ff753e7c4) = *(int *)(lVar6 + -0x7ff753e7c4) + 1;
    uVar5 = FUN_ffffff8008683c10(&DAT_ffffff8008ac14ec + lVar6);
  }
  FUN_ffffff8008684008(&DAT_ffffff8008ac14ec + lVar6,uVar5);
  FUN_ffffff80082c9570(param_1,0);
LAB_ffffff80082ca3d4:
  pcVar3 = _DAT_ffffff8008ac1488;
  lVar6 = param_1 * 0x380;
  *(undefined1 *)(lVar6 + -0x7ff753e7a8) = 1;
  if (pcVar3 != (code *)0x0) {
    iVar4 = (*pcVar3)(param_1);
    if (iVar4 == 0) {
      *(int *)(lVar6 + -0x7ff753e7b0) = *(int *)(lVar6 + -0x7ff753e7b0) + 1;
    }
    else {
      *(int *)(lVar6 + -0x7ff753e7ac) = *(int *)(lVar6 + -0x7ff753e7ac) + 1;
    }
  }
  iVar4 = FUN_ffffff800826f530(0,param_1 * 0x380 + -0x7ff753eb08);
  if (iVar4 == 0) {
    FUN_ffffff8008026910(param_1 * 0x380 + -0x7ff753eb10);
    return;
  }
  return;
}

