// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008655830
// address: 0xffffff8008655830
// body: available
// range: 0xffffff8008655830-0xffffff800865590b inclusive
// range: 0xffffff8008655910-0xffffff80086559d3 inclusive
// range: 0xffffff80086559d8-0xffffff80086559fb inclusive
// range: 0xffffff8008655a00-0xffffff8008655b23 inclusive
// range: 0xffffff8008655b28-0xffffff8008655b57 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_ffffff8008655830
          (long param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,char param_5,
          long *param_6)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  code *pcVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  long local_8;
  
  FUN_ffffff8008014090();
  if (param_5 == '\0' && *param_6 == 0) {
    return 0;
  }
  lVar7 = FUN_ffffff8008512bb0(param_1,param_2,param_3,&DAT_ffffff8008a78b40,2,0x33);
  if (lVar7 == 0) {
    return 0xfffffff4;
  }
  local_8 = CONCAT44(local_8._4_4_,*param_4);
  iVar5 = FUN_ffffff8008298b38(param_1,3,4,&local_8);
  if (iVar5 == 0) {
    uVar2 = *(uint *)(param_1 + 0xb8);
    lVar8 = *(long *)(param_1 + 0xc0);
    iVar5 = FUN_ffffff8008298b38(param_1,0x54,0,0);
    if ((-1 < iVar5) && (lVar1 = lVar8 + (ulong)uVar2, lVar1 != 0)) {
      if (*param_6 != 0) {
        local_8 = CONCAT44(local_8._4_4_,(uint)*(ushort *)(*param_6 + 4));
        iVar5 = FUN_ffffff8008298b38(param_1,1,4,&local_8);
        if (iVar5 != 0) goto LAB_ffffff80086558cc;
      }
      uVar6 = *(uint *)(param_6 + 7);
      if ((uVar6 & 1) != 0) {
        local_8 = CONCAT71(local_8._1_7_,*(undefined1 *)((long)param_6 + 0x3c));
        iVar5 = FUN_ffffff8008298b38(param_1,2,1,&local_8);
        if (iVar5 != 0) goto LAB_ffffff80086558cc;
        uVar6 = *(uint *)(param_6 + 7);
      }
      if ((uVar6 >> 1 & 1) != 0) {
        iVar5 = FUN_ffffff8008298b38(param_1,3,0,0);
        if (iVar5 != 0) goto LAB_ffffff80086558cc;
        uVar6 = *(uint *)(param_6 + 7);
      }
      if ((uVar6 >> 2 & 1) != 0) {
        local_8 = param_6[1];
        iVar5 = FUN_ffffff8008298a58(param_1,4,8,&local_8,10);
        if (iVar5 != 0) goto LAB_ffffff80086558cc;
        uVar6 = *(uint *)(param_6 + 7);
      }
      if ((uVar6 >> 3 & 1) != 0) {
        local_8 = param_6[2];
        iVar5 = FUN_ffffff8008298a58(param_1,5,8,&local_8,10);
        if (iVar5 != 0) goto LAB_ffffff80086558cc;
        uVar6 = *(uint *)(param_6 + 7);
      }
      if ((uVar6 >> 4 & 1) != 0) {
        local_8 = param_6[3];
        iVar5 = FUN_ffffff8008298a58(param_1,6,8,&local_8,10);
        if (iVar5 != 0) goto LAB_ffffff80086558cc;
        uVar6 = *(uint *)(param_6 + 7);
      }
      if ((uVar6 >> 5 & 1) != 0) {
        local_8 = param_6[4];
        iVar5 = FUN_ffffff8008298a58(param_1,7,8,&local_8,10);
        if (iVar5 != 0) goto LAB_ffffff80086558cc;
        uVar6 = *(uint *)(param_6 + 7);
      }
      if ((uVar6 >> 6 & 1) != 0) {
        local_8 = param_6[5];
        iVar5 = FUN_ffffff8008298a58(param_1,8,8,&local_8,10);
        if (iVar5 != 0) goto LAB_ffffff80086558cc;
        uVar6 = *(uint *)(param_6 + 7);
      }
      if ((uVar6 >> 7 & 1) != 0) {
        local_8 = param_6[6];
        iVar5 = FUN_ffffff8008298a58(param_1,9,8,&local_8,10);
        if (iVar5 != 0) goto LAB_ffffff80086558cc;
      }
      *(short *)(lVar8 + (ulong)uVar2) =
           ((short)*(undefined8 *)(param_1 + 0xc0) + (short)*(undefined4 *)(param_1 + 0xb8)) -
           (short)lVar1;
      *(int *)(lVar7 + -0x14) =
           ((int)*(undefined8 *)(param_1 + 0xc0) + *(int *)(param_1 + 0xb8)) - ((int)lVar7 + -0x14);
      return 0;
    }
  }
LAB_ffffff80086558cc:
  uVar3 = lVar7 - 0x14;
  if (uVar3 == 0) {
    return 0xffffffa6;
  }
  if (uVar3 < *(ulong *)(param_1 + 200)) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80086559fc);
    (*pcVar4)();
  }
  FUN_ffffff80084cc680(param_1,(int)uVar3 - (int)*(ulong *)(param_1 + 200));
  return 0xffffffa6;
}

