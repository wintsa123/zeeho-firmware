// 功能：功能未能确认；函数体调用了 FUN_ffffff8008683ea0、FUN_ffffff80086842b0。
// rea decompile_all
// name: FUN_ffffff800858d100
// address: 0xffffff800858d100
// body: available
// range: 0xffffff800858d100-0xffffff800858d233 inclusive
// range: 0xffffff800858d238-0xffffff800858d28f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_ffffff800858d100(long param_1,long *param_2,code *param_3,undefined8 param_4)

{
  long lVar1;
  long *plVar2;
  int iVar3;
  int iVar4;
  long *plVar5;
  undefined8 *puVar6;
  
  FUN_ffffff8008014090();
  if ((byte)((char)param_2[3] - 2U) < 0xfd) {
    return -0x16;
  }
  if (param_2 == (long *)*param_2) {
    if (*(int *)((long)param_2 + 0x1c) != 0) {
      return 0;
    }
    FUN_ffffff8008683ea0(param_1 + 0x1584);
    plVar5 = (long *)*param_2;
  }
  else {
    FUN_ffffff8008683ea0(param_1 + 0x1584);
    plVar5 = (long *)*param_2;
  }
  if (param_2 == plVar5) {
    plVar5 = *(long **)(param_1 + 0x1250);
  }
  else {
    plVar5 = (long *)*param_2;
  }
  iVar3 = *(int *)((long)param_2 + 0x1c);
joined_r0xffffff800858d180:
  do {
    if ((long *)(param_1 + 0x1250) == plVar5) {
      iVar4 = -2;
      if (iVar3 != 0) {
        lVar1 = *param_2;
        plVar5 = (long *)param_2[1];
        iVar4 = 0;
        *(long **)(lVar1 + 8) = plVar5;
        *plVar5 = lVar1;
        *param_2 = (long)param_2;
        param_2[1] = (long)param_2;
      }
LAB_ffffff800858d1f4:
      FUN_ffffff80086842b0(param_1 + 0x1584);
      return iVar4;
    }
    if (((char)plVar5[2] != '\0') ||
       (((char)param_2[3] != -1 && ((char)plVar5[0xd] != (char)param_2[3])))) {
      plVar5 = (long *)*plVar5;
      goto joined_r0xffffff800858d180;
    }
    iVar4 = (*param_3)(plVar5 + -0x23,*(uint *)(plVar5 + -0x15) & 7,iVar3,param_4);
    if (iVar4 != 0) {
      lVar1 = *param_2;
      plVar2 = (long *)param_2[1];
      *(long **)(lVar1 + 8) = plVar2;
      *plVar2 = lVar1;
      puVar6 = (undefined8 *)plVar5[1];
      plVar5[1] = (long)param_2;
      *param_2 = (long)plVar5;
      param_2[1] = (long)puVar6;
      *puVar6 = param_2;
      goto LAB_ffffff800858d1f4;
    }
    iVar3 = *(int *)((long)param_2 + 0x1c) + 1;
    *(int *)((long)param_2 + 0x1c) = iVar3;
    plVar5 = (long *)*plVar5;
  } while( true );
}

