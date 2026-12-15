// 功能：功能未能确认；检查 uVar1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80080c3ab8
// address: 0xffffff80080c3ab8
// body: available
// range: 0xffffff80080c3ab8-0xffffff80080c3c13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_ffffff80080c3ab8(long param_1,long *param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  long *extraout_x12;
  long *plVar4;
  long *plVar5;
  long lVar6;
  long local_8;
  
  plVar5 = *(long **)(param_1 + 0x80);
  lVar6 = plVar5[9];
  FUN_ffffff8008681820(&DAT_ffffff80089d8b30);
  if (DAT_ffffff80089bdadc != 0) {
    return (long *)0x0;
  }
  if (*param_2 < *plVar5) {
    uVar1 = *(uint *)(plVar5 + 0xb);
    *plVar5 = 0;
    plVar5[1] = 0;
    uVar2 = uVar1 & 0xffffffeb;
    *(uint *)(plVar5 + 0xb) = uVar2;
    if ((uVar1 & 1) == 0) goto LAB_ffffff80080c3b60;
LAB_ffffff80080c3b1c:
    lVar3 = *(long *)(*(long *)(lVar6 + 0x68) + 8);
    if ((lVar3 != 0) && (*(long *)(lVar3 + 0x10) != 0)) goto LAB_ffffff80080c3b60;
  }
  else {
    uVar2 = *(uint *)(plVar5 + 0xb);
    if ((uVar2 & 1) != 0) goto LAB_ffffff80080c3b1c;
LAB_ffffff80080c3b60:
    if (((uVar2 >> 1 & 1) == 0) ||
       ((lVar6 = **(long **)(lVar6 + 0x68), lVar6 != 0 && (*(long *)(lVar6 + 0x10) != 0)))) {
      if ((uVar2 >> 4 & 1) == 0) {
        lVar6 = 0;
        *(undefined4 *)((long)plVar5 + 0x54) = 0;
        plVar4 = &local_8;
        local_8 = 0;
        plVar5[2] = _DAT_ffffff8008aae488;
        do {
          if (*param_2 < local_8) {
            if (lVar6 != 0) {
              return plVar5;
            }
            break;
          }
          lVar6 = FUN_ffffff80080c3980(param_1,lVar6,plVar4);
          plVar4 = extraout_x12;
        } while (lVar6 != 0);
      }
      goto LAB_ffffff80080c3b3c;
    }
  }
  if (*param_2 < 1) {
    *(uint *)(plVar5 + 0xb) = uVar2 & 0xffffffef | 4;
    return plVar5;
  }
LAB_ffffff80080c3b3c:
  plVar5 = (long *)FUN_ffffff80080c38d8(param_1,param_2);
  return plVar5;
}

