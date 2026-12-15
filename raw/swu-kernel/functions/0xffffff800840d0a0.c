// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800840d0a0
// address: 0xffffff800840d0a0
// body: available
// range: 0xffffff800840d0a0-0xffffff800840d13b inclusive
// range: 0xffffff800840d140-0xffffff800840d1f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800840d0a0(long param_1,char *param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  code *pcVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined1 uVar7;
  int iVar8;
  long lVar9;
  undefined8 *puVar10;
  
  FUN_ffffff8008014090();
  plVar5 = *(long **)(param_1 + 0xe0);
  sVar1 = *(short *)(param_2 + 4);
  sVar2 = *(short *)(param_2 + 2);
  sVar3 = *(short *)(param_2 + 6);
  puVar10 = (undefined8 *)plVar5[0xe];
  if (plVar5[2] == 0) {
    FUN_ffffff8008371618
              (*plVar5 + 0x60,s_common_>fsg_is_NULL_in__s_at__u_ffffff80087ccfe0,
               s_fsg_setup_ffffff80086f63c8,0x20d);
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800840d1f4);
    (*pcVar4)();
  }
  *(int *)(plVar5 + 0xf) = (int)plVar5[0xf] + 1;
  *(undefined4 *)(puVar10 + 1) = 0;
  puVar10[7] = 0;
  if (param_2[1] == -2) {
    if (*param_2 != -0x5f) {
      return 0xffffffa1;
    }
    if ((*(short *)(param_1 + 0xe8) == sVar1) && (sVar2 == 0 && sVar3 == 1)) {
      iVar8 = 0xf;
      plVar5 = (long *)(*(long *)(param_1 + 0xe0) + 0x130);
      do {
        lVar9 = *plVar5;
        plVar5 = plVar5 + -1;
        if (lVar9 != 0) {
          uVar7 = (undefined1)iVar8;
          goto LAB_ffffff800840d1a0;
        }
        iVar8 = iVar8 + -1;
      } while (iVar8 != -1);
      uVar7 = 0xff;
LAB_ffffff800840d1a0:
      *(undefined1 *)*puVar10 = uVar7;
      *(undefined4 *)(puVar10 + 1) = 1;
      uVar6 = FUN_ffffff800840d028(*(undefined8 *)(param_1 + 0xe0));
      return uVar6;
    }
  }
  else {
    if ((param_2[1] != -1) || (*param_2 != '!')) {
      return 0xffffffa1;
    }
    if ((*(short *)(param_1 + 0xe8) == sVar1) && (sVar2 == 0 && sVar3 == 0)) {
      FUN_ffffff800840c3d8(*(undefined8 *)(param_1 + 0xe0),2);
      return 0x7fff;
    }
  }
  return 0xffffffdf;
}

