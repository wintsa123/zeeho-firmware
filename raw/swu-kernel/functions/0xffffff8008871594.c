// 功能：功能未能确认；函数体调用了 FUN_ffffff8008324ae8、FUN_ffffff8008681820。
// rea decompile_all
// name: FUN_ffffff8008871594
// address: 0xffffff8008871594
// body: available
// range: 0xffffff8008871594-0xffffff80088716db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff8008871594(long param_1)

{
  char cVar1;
  int iVar2;
  undefined8 *puVar3;
  code *pcVar4;
  undefined1 *puVar5;
  long lVar6;
  long lVar7;
  
  lVar6 = param_1 + -0x98;
  if ((*(long *)(param_1 + 0x2b0) == 0) || ((*(byte *)(*(long *)(param_1 + 0x2b0) + 0x74) & 1) == 0)
     ) {
    lVar7 = *(long *)(*(long *)(param_1 + -0x98) + 0x38);
    cVar1 = FUN_ffffff8008324ae8(lVar6,8);
    if (cVar1 != '\0') {
      FUN_ffffff8008681820(param_1 + -0x30);
      if ((*(int *)(param_1 + -0x8c) == 0) &&
         ((pcVar4 = *(code **)(lVar7 + 0x68), pcVar4 == (code *)0x0 ||
          (iVar2 = (*pcVar4)(lVar6), iVar2 != 0)))) {
        puVar3 = *(undefined8 **)(param_1 + 0x2b0);
        if ((DAT_ffffff8008acd130 == '\0') && (_DAT_ffffff8008ad4b80 == 0)) {
          if (((puVar3 == (undefined8 *)0x0) ||
              (puVar5 = (undefined1 *)*puVar3, puVar5 == (undefined1 *)0x0)) &&
             (puVar5 = (undefined1 *)**(undefined8 **)(param_1 + -0x98), puVar5 == (undefined1 *)0x0
             )) {
            puVar5 = &DAT_ffffff800879ae00;
          }
          FUN_ffffff80080fcfec(&DAT_ffffff80087b2518,puVar5);
        }
        else {
          if (((puVar3 == (undefined8 *)0x0) ||
              (puVar5 = (undefined1 *)*puVar3, puVar5 == (undefined1 *)0x0)) &&
             (puVar5 = (undefined1 *)**(undefined8 **)(param_1 + -0x98), puVar5 == (undefined1 *)0x0
             )) {
            puVar5 = &DAT_ffffff800879ae00;
          }
          FUN_ffffff80080fcfec(&DAT_ffffff80087b24e0,puVar5);
          iVar2 = FUN_ffffff8008328ee0(lVar6);
          if (iVar2 != 0) {
            if (((*(undefined8 **)(param_1 + 0x2b0) == (undefined8 *)0x0) ||
                (puVar5 = (undefined1 *)**(undefined8 **)(param_1 + 0x2b0),
                puVar5 == (undefined1 *)0x0)) &&
               (puVar5 = (undefined1 *)**(undefined8 **)(param_1 + -0x98),
               puVar5 == (undefined1 *)0x0)) {
              puVar5 = &DAT_ffffff800879ae00;
            }
            FUN_ffffff80080fcfec(&DAT_ffffff80087b24f8,puVar5,iVar2);
          }
        }
      }
      FUN_ffffff8008681908(param_1 + -0x30);
    }
  }
  return 0;
}

