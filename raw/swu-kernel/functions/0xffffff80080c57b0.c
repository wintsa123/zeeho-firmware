// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80080c57b0
// address: 0xffffff80080c57b0
// body: available
// range: 0xffffff80080c57b0-0xffffff80080c58a3 inclusive
// range: 0xffffff80080c58a8-0xffffff80080c58cb inclusive
// range: 0xffffff80080c58d0-0xffffff80080c5913 inclusive
// range: 0xffffff80080c5918-0xffffff80080c59ab inclusive
// range: 0xffffff80080c59b0-0xffffff80080c59cb inclusive
// range: 0xffffff80080c59d0-0xffffff80080c59f3 inclusive
// range: 0xffffff80080c59f8-0xffffff80080c5aa3 inclusive
// range: 0xffffff80080c5aa8-0xffffff80080c5aaf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff80080c57b0(long param_1,uint param_2)

{
  uint uVar1;
  long *plVar2;
  undefined *puVar3;
  code *pcVar4;
  char cVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  undefined *puVar9;
  ulong uVar10;
  
  if (DAT_ffffff80089bdadc != 0) {
    return -0x13;
  }
  iVar6 = FUN_ffffff80080c27a8();
  if (iVar6 != 0) {
    return iVar6;
  }
  _DAT_ffffff8008aae4d8 = _DAT_ffffff8008aae4d8 + -1;
  if ((_DAT_ffffff8008aae4d8 < 0) && (DAT_ffffff8008a8b580 == '\0')) {
    DAT_ffffff8008a8b580 = 1;
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80080c59cc);
    (*pcVar4)();
  }
  lVar8 = *(long *)(*(long *)(param_1 + 0x68) + 8);
  if ((lVar8 != 0) && (*(long *)(lVar8 + 0x10) == 0)) {
    lVar8 = 0;
  }
  FUN_ffffff80080c3310(*(undefined8 *)(param_1 + 0x10),lVar8,&DAT_ffffff80086a0c68);
  uVar7 = *(ulong *)(param_1 + 0x10);
  if ((uVar7 & 1) == 0) {
LAB_ffffff80080c5834:
    uVar10 = uVar7 & 0xfffffffffffffffe;
    *(ulong *)(param_1 + 0x10) = uVar10;
    puVar9 = PTR_FUN_ffffff80089bdad0;
    if (_DAT_ffffff8008aae4d0 != PTR_FUN_ffffff80089bdad0) {
LAB_ffffff80080c5854:
      param_2 = param_2 | 4;
      _DAT_ffffff8008aae4d0 = puVar9;
      goto LAB_ffffff80080c5860;
    }
    if (param_2 != 0) goto LAB_ffffff80080c5860;
  }
  else {
    cVar5 = FUN_ffffff80080c3d68(param_1,1,0);
    puVar3 = _DAT_ffffff8008aae4d0;
    puVar9 = PTR_FUN_ffffff80089bdad0;
    if (cVar5 == '\0') {
      uVar7 = *(ulong *)(param_1 + 0x10);
      goto LAB_ffffff80080c5834;
    }
    uVar7 = *(ulong *)(param_1 + 0x10);
    param_2 = param_2 | 1;
    uVar10 = uVar7 & 0xfffffffffffffffe;
    *(ulong *)(param_1 + 0x10) = uVar10;
    if (puVar3 != puVar9) goto LAB_ffffff80080c5854;
LAB_ffffff80080c5860:
    if (DAT_ffffff80089bdad8 != 0) {
      *(ulong *)(param_1 + 0x10) = uVar10 | 0x400;
      _DAT_ffffff8008aae4a0 = param_1;
      *(undefined8 *)(param_1 + 0x78) = (*(undefined8 **)(param_1 + 0x68))[1];
      *(undefined8 *)(param_1 + 0x70) = **(undefined8 **)(param_1 + 0x68);
      FUN_ffffff80080c5610(param_2);
      plVar2 = _DAT_ffffff8008aae488;
      if ((undefined **)PTR_DAT_ffffff80089bda10 == &PTR_FUN_ffffff80089bda18) {
        for (; plVar2 != (long *)0x0; plVar2 = (long *)*plVar2) {
          iVar6 = *(int *)(plVar2 + 2);
          uVar7 = 0;
          if (0 < iVar6) {
            do {
              while( true ) {
                uVar10 = -(uVar7 >> 0x1f) & 0xfffffff000000000 | uVar7 << 4;
                if ((*(ulong *)(plVar2[1] + uVar10 + 8) & 0xfdffffff) == 0) break;
                if (DAT_ffffff8008a8b581 == '\0') {
                  DAT_ffffff8008a8b581 = 1;
                    /* WARNING: Does not return */
                  pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80080c5aa4);
                  (*pcVar4)();
                }
                PTR_FUN_ffffff80089bdad0 = &DAT_ffffff80080140d0;
                DAT_ffffff80089bdad8 = 0;
                uVar1 = (int)uVar7 + 1;
                uVar7 = (ulong)uVar1;
                DAT_ffffff80089bdadc = 1;
                FUN_ffffff80080fcfec(&DAT_ffffff800878e6e8,*(undefined8 *)(plVar2[1] + uVar10));
                iVar6 = *(int *)(plVar2 + 2);
                if (iVar6 <= (int)uVar1) goto LAB_ffffff80080c5a8c;
              }
              uVar1 = (int)uVar7 + 1;
              uVar7 = (ulong)uVar1;
            } while ((int)uVar1 < iVar6);
          }
LAB_ffffff80080c5a8c:
        }
      }
      uVar7 = *(ulong *)(param_1 + 0x10);
      *(undefined8 *)(param_1 + 0x70) = 0;
      *(undefined8 *)(param_1 + 0x78) = 0;
      *(ulong *)(param_1 + 0x10) = uVar7 & 0xfffffffffffffbff;
      _DAT_ffffff8008aae4a0 = 0;
      if ((uVar7 & 6) == 0) {
        _DAT_ffffff8008aae4a0 = 0;
        return 0;
      }
      FUN_ffffff800803d9a8(&DAT_ffffff80080c4650);
      goto LAB_ffffff80080c5874;
    }
  }
  if ((uVar7 & 6) == 0) {
    return 0;
  }
LAB_ffffff80080c5874:
  FUN_ffffff80080c57a8(param_1);
  if (((uint)*(undefined8 *)(param_1 + 0x10) >> 2 & 1) == 0) {
    return 0;
  }
  FUN_ffffff8008125298(*(undefined8 *)(param_1 + 0x28));
  return 0;
}

