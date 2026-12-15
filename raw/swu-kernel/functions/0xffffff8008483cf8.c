// 功能：功能未能确认；根据 param_1 分派处理分支。
// rea decompile_all
// name: FUN_ffffff8008483cf8
// address: 0xffffff8008483cf8
// body: available
// range: 0xffffff8008483cf8-0xffffff8008483e83 inclusive
// range: 0xffffff8008483e88-0xffffff8008483eb3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff8008483cf8
              (uint param_1,uint *param_2,uint param_3,undefined8 param_4,undefined8 param_5,
              long param_6)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  
  FUN_ffffff8008014090();
  if (param_6 == 0) {
    return -0x16;
  }
  puVar3 = (uint *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,0x30);
  if (puVar3 == (uint *)0x0) {
    return -0xc;
  }
  *puVar3 = param_1;
  if (param_2 == (uint *)0x0) {
    *(undefined8 *)(puVar3 + 4) = param_4;
    *(undefined8 *)(puVar3 + 6) = param_5;
    puVar3[1] = 0xffffffff;
    puVar3[2] = param_3;
    puVar3[10] = 0;
    puVar3[0xb] = 0;
    FUN_ffffff8008681820(&LAB_ffffff8008a669a0);
    switch(param_1) {
    case 1:
    case 0x21:
      goto switchD_ffffff8008483dc4_caseD_1;
    }
  }
  else {
    uVar1 = *param_2;
    *(undefined8 *)(puVar3 + 4) = param_4;
    *(undefined8 *)(puVar3 + 6) = param_5;
    puVar3[1] = uVar1;
    puVar3[2] = param_3;
    *(uint **)(puVar3 + 10) = param_2;
    FUN_ffffff8008681820(&LAB_ffffff8008a669a0);
    switch(param_1) {
    case 0:
      param_1 = *param_2 << 5;
      break;
    case 1:
    case 0x21:
      break;
    case 2:
    case 4:
    case 8:
    case 0x10:
    case 0x18:
      param_1 = param_1 + param_3 | *param_2 << 5;
      break;
    default:
      goto switchD_ffffff8008483dc4_caseD_3;
    }
switchD_ffffff8008483dc4_caseD_1:
    if (param_1 < 0x100) {
      if (*(long *)((long)(int)param_1 * 8 + -0x7ff752b018) == 0) {
        *(long *)(puVar3 + 8) = param_6;
        *(uint *)(param_6 + 0x240) = param_1 | DAT_ffffff8008a669c8 << 0x14;
        iVar2 = FUN_ffffff8008371e00(param_6);
        if (-1 < iVar2) {
          *(uint **)((long)(int)param_1 * 8 + -0x7ff752b018) = puVar3;
          FUN_ffffff8008681908(&LAB_ffffff8008a669a0);
          return iVar2;
        }
      }
      else {
        iVar2 = -0x10;
      }
      goto LAB_ffffff8008483d84;
    }
  }
switchD_ffffff8008483dc4_caseD_3:
  iVar2 = -0x16;
LAB_ffffff8008483d84:
  FUN_ffffff8008681908(&LAB_ffffff8008a669a0);
  FUN_ffffff8008151e68(puVar3);
  return iVar2;
}

