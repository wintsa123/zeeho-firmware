// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008185090
// address: 0xffffff8008185090
// body: available
// range: 0xffffff8008185090-0xffffff800818526b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008185090
               (long *param_1,undefined8 param_2,int param_3,int param_4,undefined4 param_5,
               long param_6,ulong param_7,undefined1 param_8)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  int iVar7;
  int iVar8;
  ulong uVar9;
  
  iVar8 = (int)param_7;
  FUN_ffffff8008014090();
  if ((param_4 - 0x10U & 0xffffffef) != 0) {
    param_4 = 0x10;
  }
  if ((param_7 == 0) || (param_1[1] == param_1[3])) {
    return;
  }
  iVar3 = param_4;
  if (iVar8 < param_4) {
    iVar3 = iVar8;
  }
  uVar9 = 0;
  iVar7 = 0;
  iVar8 = iVar8 - param_4;
  if (param_3 == 1) goto LAB_ffffff8008185208;
  while( true ) {
    if (param_3 == 2) {
      FUN_ffffff8008184a18(param_1,s__s__8x__ffffff8008798610,param_2,iVar7);
    }
    else {
      FUN_ffffff8008184a18(param_1,s__02i__02i___s____s_ffffff80087de168 + 0x10,param_2);
    }
    uVar4 = param_1[1];
    uVar6 = param_1[3];
    bVar2 = uVar4 <= uVar6;
    if (uVar4 < uVar6) break;
    while( true ) {
      lVar5 = 0;
      if (!bVar2) {
        lVar5 = *param_1 + uVar6;
      }
      iVar3 = FUN_ffffff8008289ba8
                        (param_6 + uVar9,(long)iVar3,param_4,param_5,lVar5,uVar4 - uVar6,param_8);
      if (iVar3 < 0 || uVar4 - uVar6 <= (ulong)(long)iVar3) {
        param_1[3] = param_1[1];
        return;
      }
      uVar9 = (long)iVar3 + param_1[3];
      if ((ulong)param_1[1] < uVar9) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff800818526c);
        (*pcVar1)();
      }
      param_1[3] = uVar9;
      if (uVar9 < (ulong)param_1[1]) {
        param_1[3] = uVar9 + 1;
        *(undefined1 *)(*param_1 + uVar9) = 10;
      }
      iVar7 = iVar7 + param_4;
      uVar9 = (ulong)iVar7;
      if (param_7 <= uVar9) {
        return;
      }
      if (param_1[3] == param_1[1]) {
        return;
      }
      iVar3 = param_4;
      if (iVar8 < param_4) {
        iVar3 = iVar8;
      }
      iVar8 = iVar8 - param_4;
      if (param_3 != 1) break;
LAB_ffffff8008185208:
      FUN_ffffff8008184a18(param_1,s__s_p__ffffff8008798608,param_2,param_6 + uVar9);
      uVar4 = param_1[1];
      uVar6 = param_1[3];
      bVar2 = uVar4 <= uVar6;
      if (uVar4 < uVar6) goto LAB_ffffff800818522c;
    }
  }
LAB_ffffff800818522c:
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff8008185230);
  (*pcVar1)();
}

