// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800865d268
// address: 0xffffff800865d268
// body: available
// range: 0xffffff800865d268-0xffffff800865d3b7 inclusive
// range: 0xffffff800865d4f0-0xffffff800865d513 inclusive
// range: 0xffffff800865d520-0xffffff800865d543 inclusive
// range: 0xffffff800865d54c-0xffffff800865d553 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800865d268(long *param_1,long param_2,undefined8 *param_3,long param_4)

{
  uint uVar1;
  undefined8 uVar2;
  ulong uVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  
  FUN_ffffff8008014090();
  lVar12 = *(long *)(param_2 + 0x300);
  iVar5 = FUN_ffffff80084f3220();
  if (iVar5 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087e36e0,s_net_wireless_ibss_c_ffffff80087edde0,0x97);
    FUN_ffffff8008271810();
  }
  lVar12 = lVar12 + 0x48;
  FUN_ffffff8008681820(lVar12);
  lVar11 = *(long *)(param_2 + 0x300);
  if (*(char *)(lVar11 + 0x9a) == '\0') {
    if (*(int *)((long)param_3 + 0x34) == 0) {
      uVar8 = 4;
      if (*(uint *)param_3[2] == 1) {
        uVar8 = 2;
      }
      lVar10 = param_1[(ulong)*(uint *)param_3[2] + 0x73];
      iVar5 = *(int *)(lVar10 + 0x18);
      if (0 < iVar5) {
        uVar7 = 0;
        uVar9 = 0;
        do {
          iVar6 = (int)uVar7;
          uVar3 = uVar7 & 0x3f;
          uVar1 = iVar6 + 1;
          uVar7 = (ulong)uVar1;
          if ((uVar8 & *(uint *)(*(long *)(lVar10 + 8) + (long)iVar6 * 0xc)) != 0) {
            uVar9 = uVar9 | (uint)(1L << uVar3);
            *(uint *)((long)param_3 + 0x34) = uVar9;
            iVar5 = *(int *)(lVar10 + 0x18);
          }
        } while ((int)uVar1 < iVar5);
      }
    }
    if ((param_4 != 0) && (*(int *)(param_4 + 0xb4) < 0)) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800865d514);
      (*pcVar4)();
    }
    if (*(long *)(lVar11 + 0xa8) != 0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800865d544);
      (*pcVar4)();
    }
    *(long *)(lVar11 + 0xa8) = param_4;
    *(undefined1 *)(lVar11 + 0x108) = *(undefined1 *)(param_3 + 7);
    *(undefined1 *)(lVar11 + 0x109) = *(undefined1 *)((long)param_3 + 0x3b);
    uVar2 = param_3[3];
    *(undefined8 *)(lVar11 + 0xf0) = param_3[2];
    *(undefined8 *)(lVar11 + 0xf8) = uVar2;
    *(undefined8 *)(lVar11 + 0x100) = param_3[4];
    iVar5 = (**(code **)(*param_1 + 0x160))(param_1 + 0x54,param_2,param_3);
    if (iVar5 == 0) {
      iVar5 = 0;
      FUN_ffffff8008270300(lVar11 + 0x7a,*param_3,*(undefined1 *)(param_3 + 6));
      *(undefined1 *)(lVar11 + 0x9a) = *(undefined1 *)(param_3 + 6);
    }
    else {
      *(undefined8 *)(lVar11 + 0xa8) = 0;
    }
  }
  else {
    iVar5 = -0x72;
  }
  FUN_ffffff8008681908(lVar12);
  return iVar5;
}

