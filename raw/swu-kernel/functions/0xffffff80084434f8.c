// 功能：功能未能确认；可见将 0 写入 lVar3 偏移 0x158 处的操作。
// rea decompile_all
// name: FUN_ffffff80084434f8
// address: 0xffffff80084434f8
// body: available
// range: 0xffffff80084434f8-0xffffff80084436d3 inclusive
// range: 0xffffff80084436d8-0xffffff80084436e3 inclusive
// range: 0xffffff80084436e8-0xffffff80084437e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80084434f8(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  FUN_ffffff8008014090();
  if (param_1 == (int *)0x0) {
    return;
  }
  lVar3 = *(long *)(param_1 + 0x10);
  if (param_2 == (int *)0x0 || lVar3 == 0) {
    return;
  }
  if (*(int *)(lVar3 + 0x54) == 1) {
    if (param_1 == *(int **)(lVar3 + 8)) {
      uVar2 = param_2[0x2b];
      param_2[0x2b] = uVar2 & 0xfffffffe;
      if ((uVar2 >> 1 & 1) != 0) {
        return;
      }
      if ((param_3 == 1) && ((uVar2 >> 4 & 1) != 0)) {
        return;
      }
    }
    else if (param_1 == *(int **)(lVar3 + 0x10)) {
      uVar2 = param_2[0x2b];
      param_2[0x2b] = uVar2 & 0xfffffffd;
      if ((uVar2 & 1) != 0) {
        return;
      }
      param_1 = *(int **)(lVar3 + 8);
    }
  }
  iVar1 = *param_2;
  if ((iVar1 < 0) || (*param_1 <= iVar1)) {
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087d43f0,s_error_ffffff8008791868,s_fbm_c_ffffff80087d41b8,
               s_FbmReturnBuffer_ffffff80086f9dc0,0x2b9,param_2);
    return;
  }
  lVar5 = *(long *)(param_1 + 0xc);
  lVar4 = (long)iVar1 * 0x160;
  lVar3 = lVar5 + lVar4;
  if (param_2 != (int *)(lVar3 + 0x18)) {
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087d43f0,s_error_ffffff8008791868,s_fbm_c_ffffff80087d41b8,
               s_FbmReturnBuffer_ffffff80086f9dc0,0x2c1,param_2);
    return;
  }
  if (*(int *)(lVar5 + lVar4) == 0) {
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087d4450,s_error_ffffff8008791868,s_fbm_c_ffffff80087d41b8,
               s_FbmReturnBuffer_ffffff80086f9dc0,0x2ca);
    return;
  }
  *(undefined4 *)(lVar5 + lVar4) = 0;
  if (*(int *)(lVar3 + 0x10) == 1) {
    if (*(int *)(lVar3 + 8) == 0) {
      lVar4 = *(long *)(param_1 + 8);
      if (*(long *)(param_1 + 8) == 0) {
        *(long *)(param_1 + 8) = lVar3;
        *(undefined8 *)(lVar3 + 0x158) = 0;
      }
      else {
        while (*(long *)(lVar4 + 0x158) != 0) {
          lVar4 = *(long *)(lVar4 + 0x158);
        }
        *(long *)(lVar4 + 0x158) = lVar3;
        *(undefined8 *)(lVar3 + 0x158) = 0;
      }
      param_1[3] = param_1[3] + 1;
      *(undefined4 *)(lVar3 + 8) = 0;
      *(undefined4 *)(lVar3 + 0xc) = 0;
      return;
    }
  }
  else if (*(int *)(lVar3 + 8) == 0) {
    if (*(int *)(lVar3 + 4) != 0) goto LAB_ffffff800844359c;
    if (*(int *)(lVar3 + 0xc) == 1) {
      *(undefined4 *)(lVar3 + 0xc) = 0;
      lVar4 = *(long *)(param_1 + 4);
      if (*(long *)(param_1 + 4) == 0) goto LAB_ffffff8008443704;
      while (*(long *)(lVar4 + 0x158) != 0) {
        lVar4 = *(long *)(lVar4 + 0x158);
      }
LAB_ffffff80084436bc:
      *(long *)(lVar4 + 0x158) = lVar3;
      *(undefined8 *)(lVar3 + 0x158) = 0;
    }
    else {
      if (*(int *)(lVar3 + 0xc) != 0) goto LAB_ffffff800844359c;
      if (param_3 != 0) {
        lVar4 = *(long *)(param_1 + 6);
        if (*(long *)(param_1 + 6) == 0) {
          *(long *)(param_1 + 6) = lVar3;
          *(undefined8 *)(lVar3 + 0x158) = 0;
        }
        else {
          while (*(long *)(lVar4 + 0x158) != 0) {
            lVar4 = *(long *)(lVar4 + 0x158);
          }
          *(long *)(lVar4 + 0x158) = lVar3;
          *(undefined8 *)(lVar3 + 0x158) = 0;
        }
        param_1[2] = param_1[2] + 1;
        param_1[0x14] = param_1[0x14] + 1;
        *(undefined4 *)(lVar3 + 8) = 1;
        goto LAB_ffffff800844359c;
      }
      lVar4 = *(long *)(param_1 + 4);
      if (*(long *)(param_1 + 4) != 0) {
        while (*(long *)(lVar4 + 0x158) != 0) {
          lVar4 = *(long *)(lVar4 + 0x158);
        }
        goto LAB_ffffff80084436bc;
      }
LAB_ffffff8008443704:
      *(long *)(param_1 + 4) = lVar3;
      *(undefined8 *)(lVar3 + 0x158) = 0;
    }
    param_1[1] = param_1[1] + 1;
    goto LAB_ffffff800844359c;
  }
  if ((*(int *)(lVar3 + 4) != 0) || (*(int *)(lVar3 + 0xc) != 0)) {
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087d44b0,s_error_ffffff8008791868,s_fbm_c_ffffff80087d41b8,
               s_FbmReturnBuffer_ffffff80086f9dc0,0x2e2,*(int *)(lVar3 + 4),
               *(undefined4 *)(lVar3 + 0xc));
    return;
  }
LAB_ffffff800844359c:
  param_1[0x12] = param_1[0x12] + -1;
  return;
}

