// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008329260
// address: 0xffffff8008329260
// body: available
// range: 0xffffff8008329260-0xffffff8008329303 inclusive
// range: 0xffffff8008329308-0xffffff8008329327 inclusive
// range: 0xffffff8008329340-0xffffff800832937b inclusive
// range: 0xffffff8008329380-0xffffff80083293f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008329260(undefined8 *param_1)

{
  undefined8 *puVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  
  FUN_ffffff8008014090();
  if (*(int *)((long)param_1 + 0xc) == 0) {
    if ((((undefined8 *)param_1[0x69] == (undefined8 *)0x0) ||
        (puVar6 = *(undefined1 **)param_1[0x69], puVar6 == (undefined1 *)0x0)) &&
       (puVar6 = *(undefined1 **)*param_1, puVar6 == (undefined1 *)0x0)) {
      puVar6 = &DAT_ffffff800879ae00;
    }
    FUN_ffffff80080fcfec(s_unbalanced_disables_for__s_ffffff80087b2588,puVar6);
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff8008329328);
    (*pcVar2)();
  }
  if (*(int *)((long)param_1 + 0xc) == 1) {
    if (param_1[0x69] == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = 0;
      if ((*(byte *)(param_1[0x69] + 0x74) & 1) == 0) {
        iVar5 = 0;
        cVar3 = FUN_ffffff8008324ae8(param_1,8);
        if (cVar3 != '\0') {
          puVar1 = param_1 + 7;
          uVar4 = FUN_ffffff8008045050(puVar1,0x400,0);
          if ((uVar4 >> 0xf & 1) != 0) {
            return -0x16;
          }
          iVar5 = FUN_ffffff8008328ee0(param_1);
          if (iVar5 < 0) {
            if ((((undefined8 *)param_1[0x69] == (undefined8 *)0x0) ||
                (puVar6 = *(undefined1 **)param_1[0x69], puVar6 == (undefined1 *)0x0)) &&
               (puVar6 = *(undefined1 **)*param_1, puVar6 == (undefined1 *)0x0)) {
              puVar6 = &DAT_ffffff800879ae00;
            }
            FUN_ffffff80080fcfec(&DAT_ffffff80087b25a8,puVar6);
            FUN_ffffff8008045050(puVar1,0x800,0);
            return iVar5;
          }
          FUN_ffffff8008045050(puVar1,0x80,0);
        }
        *(undefined4 *)((long)param_1 + 0xc) = 0;
      }
    }
  }
  else {
    cVar3 = FUN_ffffff8008324ae8(param_1,0x10);
    if (cVar3 != '\0') {
      FUN_ffffff80083280c0(param_1);
    }
    iVar5 = 0;
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
  }
  return iVar5;
}

