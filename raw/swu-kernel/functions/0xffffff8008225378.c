// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008225378
// address: 0xffffff8008225378
// body: available
// range: 0xffffff8008225378-0xffffff80082254d3 inclusive
// range: 0xffffff80082254d8-0xffffff8008225523 inclusive
// range: 0xffffff8008225528-0xffffff8008225533 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff8008225378(undefined8 param_1,long param_2)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  lVar8 = *(long *)(param_2 + 0x18);
  iVar3 = FUN_ffffff8008224cc0(lVar8);
  if (iVar3 != 0) {
    return -2;
  }
  puVar7 = (undefined8 *)**(undefined8 **)(*(long *)(param_2 + 0x18) + 0x78);
  if ((puVar7 == (undefined8 *)0x0) || (cVar2 = FUN_ffffff80080abf30(*puVar7), cVar2 == '\0')) {
    FUN_ffffff80080fcfec(s_debugfs_file_owner_did_not_clean_ffffff80087a2b98,lVar8);
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff80082254d4);
    (*pcVar1)();
  }
  puVar4 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1338,0x24080c0,0xf0);
  if (puVar4 == (undefined8 *)0x0) {
    iVar3 = -0xc;
LAB_ffffff80082254ac:
    FUN_ffffff8008151e68(puVar4);
    FUN_ffffff80080ac0f8(*puVar7);
  }
  else {
    puVar4[0xe] = FUN_ffffff8008226be0;
    if (puVar7[1] != 0) {
      puVar4[1] = FUN_ffffff8008225200;
    }
    if (puVar7[2] != 0) {
      puVar4[2] = FUN_ffffff8008225178;
    }
    if (puVar7[3] != 0) {
      puVar4[3] = FUN_ffffff80082250f0;
    }
    if (puVar7[8] != 0) {
      puVar4[8] = FUN_ffffff8008224ff0;
    }
    if (puVar7[9] != 0) {
      puVar4[9] = FUN_ffffff8008225070;
    }
    if (*(undefined8 **)(param_2 + 0x28) != (undefined8 *)0x0) {
      FUN_ffffff80080ac0f8(**(undefined8 **)(param_2 + 0x28));
    }
    *(undefined8 **)(param_2 + 0x28) = puVar4;
    if ((code *)puVar7[0xc] != (code *)0x0) {
      iVar3 = (*(code *)puVar7[0xc])(param_1,param_2);
      puVar5 = *(undefined8 **)(param_2 + 0x28);
      if (iVar3 != 0) {
        if (puVar5 != (undefined8 *)0x0) {
          FUN_ffffff80080ac0f8(*puVar5);
        }
        lVar6 = *(long *)(*(long *)(lVar8 + 0x30) + 0x150);
        *(long *)(param_2 + 0x28) = lVar6;
        if (lVar6 == 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff8008225534);
          (*pcVar1)();
        }
        goto LAB_ffffff80082254ac;
      }
      if (puVar5 != puVar4) {
        FUN_ffffff80080fcfec(s_debugfs_file_owner_replaced_prox_ffffff80087a2bd0,lVar8);
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff8008225524);
        (*pcVar1)();
      }
    }
    iVar3 = 0;
  }
  FUN_ffffff8008224fa0(lVar8);
  return iVar3;
}

