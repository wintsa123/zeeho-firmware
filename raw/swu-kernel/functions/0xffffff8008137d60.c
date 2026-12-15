// 功能：功能未能确认；检查 param_5 与掩码 0x10044400 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008137d60
// address: 0xffffff8008137d60
// body: available
// range: 0xffffff8008137d60-0xffffff8008137eab inclusive
// range: 0xffffff8008137eb0-0xffffff8008137ed3 inclusive
// range: 0xffffff8008137ed8-0xffffff800813801b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_ffffff8008137d60
                 (undefined8 *param_1,long *param_2,ulong param_3,long param_4,ulong param_5,
                 long param_6,long param_7,long param_8,undefined8 param_9,long param_10)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  
  FUN_ffffff8008014090();
  uVar7 = param_4 - param_3 >> 0xc;
  if ((param_5 & 0x10044400) != 0) {
    return (long *)0x0;
  }
  if (param_2 == (long *)0x0) {
    plVar6 = (long *)*param_1;
    if (plVar6 == (long *)0x0) {
      return (long *)0x0;
    }
LAB_ffffff8008137dc8:
    plVar4 = plVar6;
    if (param_4 != plVar6[1]) {
      if ((param_2 == (long *)0x0) || (param_3 != param_2[1])) goto LAB_ffffff8008137de8;
      plVar5 = plVar6;
      goto LAB_ffffff8008137ee8;
    }
    plVar5 = (long *)plVar6[2];
    if ((param_2 != (long *)0x0) && (param_3 == param_2[1])) goto LAB_ffffff8008137ee8;
  }
  else {
    plVar6 = (long *)param_2[2];
    if (plVar6 != (long *)0x0) goto LAB_ffffff8008137dc8;
    plVar5 = (long *)0x0;
    if (param_3 != param_2[1]) {
      return (long *)0x0;
    }
LAB_ffffff8008137ee8:
    plVar4 = plVar6;
    if (((param_5 == param_2[10]) && (param_7 == param_2[0x14])) &&
       ((param_2[0x12] == 0 || (*(long *)(param_2[0x12] + 8) == 0)))) {
      lVar2 = 0;
      if (param_7 == 0) {
        lVar2 = param_2[0xb];
      }
      if ((param_10 == lVar2) &&
         ((((param_6 == 0 || param_2[0x11] == 0 && (param_2 + 0xf != (long *)param_2[0xf])) &&
           (param_2[0xf] == param_2[0x10])) || (param_6 == param_2[0x11])))) {
        lVar2 = *param_2;
        lVar3 = param_2[0x13];
        if (param_8 == lVar3 + (param_3 - lVar2 >> 0xc)) {
          if ((plVar5 != (long *)0x0) && (param_4 == *plVar5)) {
            iVar1 = FUN_ffffff8008136c10(plVar5,param_5,param_6,param_7,uVar7 + param_8,param_10);
            if (iVar1 != 0) {
              if ((plVar5[0x11] == 0 || param_2[0x11] == 0) || (param_2[0x11] == plVar5[0x11])) {
                iVar1 = FUN_ffffff8008137220(param_2,*param_2,plVar5[1],param_2[0x13],0,param_2);
                goto LAB_ffffff8008137f98;
              }
            }
            lVar2 = *param_2;
            lVar3 = param_2[0x13];
          }
          iVar1 = FUN_ffffff8008137220(param_2,lVar2,param_4,lVar3,0,param_2);
LAB_ffffff8008137f98:
          if (iVar1 == 0) {
            return param_2;
          }
          return (long *)0x0;
        }
      }
    }
  }
  plVar6 = plVar5;
  if (plVar6 == (long *)0x0) {
    return (long *)0x0;
  }
LAB_ffffff8008137de8:
  if ((param_4 == *plVar6) &&
     (iVar1 = FUN_ffffff8008136c10(plVar6,param_5,param_6,param_7,uVar7 + param_8,param_10),
     iVar1 != 0)) {
    if ((param_2 == (long *)0x0) || ((ulong)param_2[1] <= param_3)) {
      iVar1 = FUN_ffffff8008137220(plVar4,param_3,plVar6[1],plVar6[0x13] - uVar7,0,plVar6);
      plVar4 = plVar6;
    }
    else {
      iVar1 = FUN_ffffff8008137220(param_2,*param_2,param_3,param_2[0x13],0,plVar6);
    }
    if (iVar1 == 0) {
      return plVar4;
    }
  }
  return (long *)0x0;
}

