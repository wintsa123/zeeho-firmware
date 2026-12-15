// 功能：功能未能确认；可见将 2 写入 plVar3 偏移 2 处的操作。
// rea decompile_all
// name: FUN_ffffff80081e1118
// address: 0xffffff80081e1118
// body: available
// range: 0xffffff80081e1118-0xffffff80081e128b inclusive
// range: 0xffffff80081e1290-0xffffff80081e129b inclusive
// range: 0xffffff80081e12a0-0xffffff80081e12db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff80081e1118
              (long param_1,long param_2,undefined8 param_3,long *param_4,long param_5,char param_6)

{
  uint uVar1;
  uint uVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  uint local_c;
  uint local_8;
  uint local_4;
  
  FUN_ffffff8008014090();
  plVar3 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x80);
  if (plVar3 == (long *)0x0) {
    if (param_6 == '\0') {
      FUN_ffffff80081e50a8(param_5,0xfffffff4);
      return -0xc;
    }
    return -0xc;
  }
  *plVar3 = param_1;
  plVar3[1] = param_2;
  plVar3[5] = param_5;
  if (param_4 != (long *)0x0) {
    *param_4 = param_2;
  }
  if ((uint)param_3 == 0) {
    lVar4 = *(long *)(param_1 + 0x458);
    local_8 = 0;
    local_4 = 0;
    if (*(ulong *)(lVar4 + 0xa8) < param_2 + 2U) {
      FUN_ffffff80081e07c8(plVar3,0xffffffea);
      goto LAB_ffffff80081e12c4;
    }
    *(undefined4 *)(plVar3 + 2) = 2;
    uVar5 = *(ulong *)(lVar4 + 0xa8);
    if (uVar5 < param_2 + 2U) {
      *(int *)(plVar3 + 2) = (int)uVar5 - (int)param_2;
    }
    *(undefined1 *)((long)plVar3 + 0x34) = 1;
    *(undefined4 *)(plVar3 + 6) = 2;
    plVar3[7] = (long)&local_c;
    plVar3[8] = (long)&local_8;
    plVar3[9] = (long)&local_4;
    uVar2 = FUN_ffffff80081e08d0(plVar3);
    if ((uVar2 == 0) && (uVar2 = local_c, local_c == 0)) {
      if (param_4 != (long *)0x0) {
        *param_4 = *param_4 + (long)(int)(local_8 + 2);
      }
      uVar2 = local_4;
    }
  }
  else {
    uVar1 = (uint)param_3 & 0xfeffffff;
    uVar2 = ((uint)((ulong)param_3 >> 0x18) & 0xff ^ 1) & 1;
    *(char *)((long)plVar3 + 0x34) = param_6;
    *(uint *)(plVar3 + 2) = uVar1;
    *(uint *)((long)plVar3 + 0x14) = uVar2;
    *(uint *)(plVar3 + 6) = uVar2;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    if (param_6 == '\0') {
      uVar2 = FUN_ffffff80081e08d0(plVar3);
      if (uVar2 == 0) goto LAB_ffffff80081e1278;
    }
    else {
      plVar3[7] = (long)&local_c;
      plVar3[8] = (long)&local_4;
      plVar3[9] = (long)&local_8;
      uVar2 = FUN_ffffff80081e08d0(plVar3);
      if (uVar2 == 0) {
        uVar2 = local_c;
        if (local_c == 0) {
          uVar2 = local_8;
        }
LAB_ffffff80081e1278:
        if (param_4 != (long *)0x0) {
          *param_4 = *param_4 + (long)(int)uVar1;
        }
      }
    }
  }
  if (-1 < (int)uVar2) {
    return uVar2;
  }
LAB_ffffff80081e12c4:
  FUN_ffffff80080fcfec(&DAT_ffffff800879bcd8,param_2);
  return -5;
}

