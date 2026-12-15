// 功能：功能未能确认；函数体调用了 FUN_ffffff8008150a88、FUN_ffffff8008151e68。
// rea decompile_all
// name: FUN_ffffff80085c7c18
// address: 0xffffff80085c7c18
// body: available
// range: 0xffffff80085c7c18-0xffffff80085c7c93 inclusive
// range: 0xffffff80085c7c98-0xffffff80085c7d4b inclusive
// range: 0xffffff80085c7d50-0xffffff80085c7d73 inclusive
// range: 0xffffff80085c7d78-0xffffff80085c7dcf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff80085c7c18(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  long lVar4;
  undefined8 *puVar5;
  long *plVar6;
  undefined8 uVar7;
  long *plVar8;
  undefined8 *puVar9;
  int iVar10;
  
  FUN_ffffff8008014090();
  puVar9 = *(undefined8 **)(param_1 + 0x20);
  lVar4 = *(long *)(param_1 + 0x38);
  uVar3 = *(undefined1 *)(*(long *)(param_1 + 0x10) + 0x2c);
  if (puVar9 == (undefined8 *)0x0) {
    iVar10 = 0;
  }
  else {
    iVar10 = 0;
    if (lVar4 == 0) goto LAB_ffffff80085c7ccc;
LAB_ffffff80085c7c6c:
    if (((long)(int)lVar4 == puVar9[3]) && (puVar9[4] == 0)) goto LAB_ffffff80085c7cd4;
LAB_ffffff80085c7c78:
    if (*(char *)((long)puVar9 + 0x29) != '\0') {
      *(undefined1 *)((long)puVar9 + 0x2a) = 0;
      puVar5 = *(undefined8 **)(param_1 + 0x28);
      if (puVar5 != (undefined8 *)0x0) {
        do {
          if (puVar9[1] == puVar5[1] && puVar9[2] == puVar5[2]) goto LAB_ffffff80085c7cb4;
          puVar5 = (undefined8 *)*puVar5;
        } while (puVar5 != (undefined8 *)0x0);
      }
      puVar5 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x2080020,0x30);
      if (puVar5 != (undefined8 *)0x0) {
        uVar1 = puVar9[1];
        *puVar5 = *puVar9;
        puVar5[1] = uVar1;
        uVar7 = *(undefined8 *)(param_1 + 0x28);
        uVar1 = puVar9[3];
        puVar5[2] = puVar9[2];
        puVar5[3] = uVar1;
        uVar1 = puVar9[4];
        uVar2 = puVar9[5];
        *puVar5 = uVar7;
        puVar5[4] = uVar1;
        puVar5[5] = uVar2;
        *(undefined8 **)(param_1 + 0x28) = puVar5;
LAB_ffffff80085c7cb4:
        iVar10 = iVar10 + 1;
        *(undefined1 *)((long)puVar5 + 0x2a) = uVar3;
      }
    }
    while (puVar9 = (undefined8 *)*puVar9, puVar9 != (undefined8 *)0x0) {
      while( true ) {
        if (*(long *)(param_1 + 0x38) != 0) goto LAB_ffffff80085c7c6c;
LAB_ffffff80085c7ccc:
        if (puVar9[4] == 0) goto LAB_ffffff80085c7c78;
LAB_ffffff80085c7cd4:
        if (*(char *)((long)puVar9 + 0x29) != '\0') break;
        plVar8 = *(long **)(param_1 + 0x28);
        if (plVar8 == (long *)0x0) {
LAB_ffffff80085c7d20:
          *(undefined1 *)((long)puVar9 + 0x2a) = uVar3;
        }
        else {
          if (puVar9[2] != plVar8[2] || puVar9[1] != plVar8[1]) {
            while (plVar6 = (long *)*plVar8, plVar6 != (long *)0x0) {
              if (puVar9[1] == plVar6[1] && puVar9[2] == plVar6[2]) {
                *plVar8 = *plVar6;
                FUN_ffffff8008151e68();
                goto LAB_ffffff80085c7d5c;
              }
              plVar8 = plVar6;
            }
            goto LAB_ffffff80085c7d20;
          }
          *(long *)(param_1 + 0x28) = *plVar8;
          FUN_ffffff8008151e68(plVar8);
LAB_ffffff80085c7d5c:
          *(undefined1 *)((long)puVar9 + 0x2a) = uVar3;
        }
        iVar10 = iVar10 + 1;
        puVar9 = (undefined8 *)*puVar9;
        if (puVar9 == (undefined8 *)0x0) {
          return iVar10;
        }
      }
    }
  }
  return iVar10;
}

