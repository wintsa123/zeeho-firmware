// 功能：功能未能确认；可见使用数据同步屏障、同步指令流的操作。
// rea decompile_all
// name: FUN_ffffff80080fa970
// address: 0xffffff80080fa970
// body: available
// range: 0xffffff80080fa970-0xffffff80080fa9e3 inclusive
// range: 0xffffff80080fa9e8-0xffffff80080fab13 inclusive
// range: 0xffffff80080fab18-0xffffff80080fabfb inclusive
// range: 0xffffff80080fac00-0xffffff80080fac23 inclusive
// range: 0xffffff80080fac28-0xffffff80080fac33 inclusive
// range: 0xffffff80080fac38-0xffffff80080fac3f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_ffffff80080fa970
                 (long param_1,uint param_2,char param_3,char param_4,undefined4 param_5,
                 char param_6,char param_7)

{
  long lVar1;
  long lVar2;
  undefined1 *puVar3;
  ulong uVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  undefined1 auStack_110 [128];
  long *local_18;
  undefined4 local_10;
  uint local_c;
  short local_8;
  undefined1 local_6;
  
  uVar6 = (ulong)param_2;
  FUN_ffffff8008014090();
  lVar1 = tpidr_el1;
  lVar7 = sp_el0;
  if ((*(uint *)(lVar7 + 0x10) >> 0x14 & 1) == 0) {
    if ((*(uint *)(lVar7 + 0x10) & 0xf0000) == 0) {
      uVar4 = (ulong)((*(uint *)(lVar7 + 0x10) & 0xff00) != 0);
      lVar7 = uVar4 << 2;
    }
    else {
      lVar7 = 8;
      uVar4 = 2;
    }
  }
  else {
    lVar7 = 0xc;
    uVar4 = 3;
  }
  plVar8 = (long *)0x0;
  if (*(int *)(lVar1 + -0x7ff767f348 + lVar7) != 0) {
    return (long *)0x0;
  }
  *(undefined4 *)(lVar1 + -0x7ff767f348 + lVar7) = 1;
  if (_DAT_ffffff8008ab0fd0 == 0) goto LAB_ffffff80080faadc;
  lVar1 = tpidr_el1;
  lVar2 = *(long *)(_DAT_ffffff8008ab0fd0 + ((long)*(int *)(&DAT_ffffff8008978018 + lVar1) + 2) * 8)
  ;
  lVar1 = ((long)(DAT_ffffff80089be7e8 + DAT_ffffff80089be7ec) + 1) * 8 * uVar4;
  plVar8 = (long *)(lVar2 + lVar1);
  if (plVar8 == (long *)0x0) goto LAB_ffffff80080faadc;
  *(ulong *)(lVar2 + lVar1) = uVar6;
  local_8 = 0;
  local_6 = 0;
  local_18 = plVar8;
  local_10 = param_5;
  local_c = param_2;
  if (param_3 == '\0') {
LAB_ffffff80080faad4:
    if (param_4 == '\0') goto LAB_ffffff80080faadc;
    if ((*(ulong *)(param_1 + 0x108) & 0xf) != 0) {
      lVar1 = sp_el0;
      if (*(long *)(lVar1 + 0x358) == 0) goto LAB_ffffff80080faadc;
      param_1 = *(long *)(lVar1 + 0x20) + 0x3ec0;
    }
    if (param_6 != '\0' || param_1 == 0) goto LAB_ffffff80080faadc;
  }
  else {
    if ((*(ulong *)(param_1 + 0x108) & 0xf) != 0) {
      puVar3 = auStack_110 + 0x80;
      if (param_7 != '\0') {
        if (DAT_ffffff80089be7ec < 1) {
          local_6 = 1;
          puVar3 = auStack_110 + 0x80;
        }
        else {
          uVar6 = 0xffffffffffffff80;
          lVar1 = *plVar8;
          puVar3 = (undefined1 *)(lVar1 + 1);
          *plVar8 = (long)puVar3;
          plVar8[lVar1 + 1] = -0x80;
          local_8 = 1;
        }
      }
      FUN_ffffff8008014e40(&local_18,param_1,uVar6,puVar3);
      goto LAB_ffffff80080faad4;
    }
    if ((param_4 == '\0') || (param_6 != '\0' || param_1 == 0)) goto LAB_ffffff80080faadc;
  }
  if (param_7 != '\0') {
    if (local_8 < DAT_ffffff80089be7ec) {
      lVar1 = *local_18;
      *local_18 = lVar1 + 1;
      local_18[lVar1 + 1] = -0x200;
      local_8 = local_8 + 1;
    }
    else {
      local_6 = 1;
    }
  }
  lVar1 = sp_el0;
  uVar5 = *(undefined8 *)(lVar1 + 8);
  *(undefined8 *)(lVar1 + 8) = 0x7fffffffff;
  FUN_ffffff800826f480(4,lVar1);
  DataSynchronizationBarrier(1,3,0);
  InstructionSynchronizationBarrier();
  FUN_ffffff8008014ba8(&local_18,param_1);
  *(undefined8 *)(lVar1 + 8) = uVar5;
  FUN_ffffff800826f480(4,lVar1);
  DataSynchronizationBarrier(1,3,0);
  InstructionSynchronizationBarrier();
LAB_ffffff80080faadc:
  lVar1 = tpidr_el1;
  *(int *)(lVar1 + -0x7ff767f348 + lVar7) = *(int *)(lVar1 + -0x7ff767f348 + lVar7) + -1;
  return plVar8;
}

