// 功能：功能未能确认；可见将 0 写入 lVar1 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_ffffff8008445928
// address: 0xffffff8008445928
// body: available
// range: 0xffffff8008445928-0xffffff800844597b inclusive
// range: 0xffffff8008445980-0xffffff8008445a8b inclusive
// range: 0xffffff8008445a90-0xffffff8008445ae3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008445928(long param_1,long param_2,int param_3)

{
  long lVar1;
  undefined8 uVar2;
  int iVar3;
  long lVar4;
  int *piVar5;
  
  FUN_ffffff8008014090();
  if (param_1 != 0) {
    if (((*(int *)(param_1 + 0x50) == 1) ||
        (piVar5 = *(int **)(param_1 + 0x10), piVar5 == (int *)0x0)) &&
       (piVar5 = *(int **)(param_1 + 8), piVar5 == (int *)0x0)) {
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087d4d70,s_error_ffffff8008791868,s_fbm_c_ffffff80087d41b8,
                 s_FbmReturnReleasePicture_ffffff80086f9ed8,0x779,0);
    }
    else {
      if (0 < *piVar5) {
        iVar3 = 0;
        lVar1 = *(long *)(piVar5 + 0xc);
LAB_ffffff8008445990:
        if ((*(int *)(lVar1 + 0x10) != 1) || (*(int *)(lVar1 + 0x18) != 0xee))
        goto LAB_ffffff8008445980;
        *(undefined8 *)(lVar1 + 0x68) = *(undefined8 *)(param_2 + 0x50);
        *(undefined8 *)(lVar1 + 0x70) = *(undefined8 *)(param_2 + 0x58);
        *(undefined8 *)(lVar1 + 0x78) = *(undefined8 *)(param_2 + 0x60);
        *(undefined8 *)(lVar1 + 0xa8) = *(undefined8 *)(param_2 + 0x90);
        *(undefined8 *)(lVar1 + 0xb0) = *(undefined8 *)(param_2 + 0x98);
        *(undefined4 *)(lVar1 + 0xa0) = *(undefined4 *)(param_2 + 0x88);
        *(undefined4 *)(lVar1 + 0xc0) = *(undefined4 *)(param_2 + 0xa8);
        *(undefined8 *)(lVar1 + 0xb8) = *(undefined8 *)(param_2 + 0xa0);
        uVar2 = *(undefined8 *)(param_2 + 0xc0);
        *(undefined4 *)(lVar1 + 0x10) = 0;
        *(int *)(lVar1 + 0x18) = iVar3;
        *(undefined4 *)(lVar1 + 0xd0) = 0xffffffff;
        *(undefined8 *)(lVar1 + 0xd8) = uVar2;
        if (param_3 == 0) {
          lVar4 = *(long *)(piVar5 + 4);
          if (*(long *)(piVar5 + 4) == 0) {
            *(long *)(piVar5 + 4) = lVar1;
            *(undefined8 *)(lVar1 + 0x158) = 0;
          }
          else {
            while (*(long *)(lVar4 + 0x158) != 0) {
              lVar4 = *(long *)(lVar4 + 0x158);
            }
            *(long *)(lVar4 + 0x158) = lVar1;
            *(undefined8 *)(lVar1 + 0x158) = 0;
          }
          piVar5[1] = piVar5[1] + 1;
        }
        else {
          *(int *)(lVar1 + 0x18) = iVar3 + 0xff;
        }
        if (iVar3 < *piVar5) {
          return lVar1 + 0x18;
        }
      }
LAB_ffffff8008445a4c:
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087d4da0,&LAB_ffffff80087d3db0,s_fbm_c_ffffff80087d41b8,
                 s_FbmReturnReleasePicture_ffffff80086f9ed8,0x7ab);
    }
  }
  return 0;
LAB_ffffff8008445980:
  iVar3 = iVar3 + 1;
  lVar1 = lVar1 + 0x160;
  if (*piVar5 == iVar3) goto LAB_ffffff8008445a4c;
  goto LAB_ffffff8008445990;
}

