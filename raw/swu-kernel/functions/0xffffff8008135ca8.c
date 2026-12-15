// 功能：功能未能确认；函数体调用了 FUN_ffffff8008135438、FUN_ffffff8008111448。
// rea decompile_all
// name: FUN_ffffff8008135ca8
// address: 0xffffff8008135ca8
// body: available
// range: 0xffffff8008135ca8-0xffffff8008135ddb inclusive
// range: 0xffffff8008135de0-0xffffff8008135edf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008135ca8(ulong param_1,long param_2,undefined8 param_3)

{
  ulong uVar1;
  long lVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  ulong *puVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long *plVar10;
  ulong uVar11;
  
  FUN_ffffff8008014090();
  lVar2 = sp_el0;
  if ((*(long *)(*(long *)(lVar2 + 0x610) + 0x2d8) == 0) &&
     (cVar3 = FUN_ffffff8008135438(), cVar3 == '\0')) {
    return -1;
  }
  FUN_ffffff8008111448();
  lVar2 = sp_el0;
  uVar1 = (param_1 & 0xfff) + param_2 + 0xfff;
  uVar9 = uVar1 & 0xfffffffffffff000;
  param_1 = param_1 & 0xfffffffffffff000;
  uVar11 = *(ulong *)(*(long *)(lVar2 + 0x610) + 0x2d8);
  iVar4 = FUN_ffffff8008681e38(*(long *)(lVar2 + 0x358) + 0x68);
  uVar11 = uVar11 >> 0xc;
  if (iVar4 != 0) {
    return -4;
  }
  uVar1 = (uVar1 >> 0xc) + *(long *)(*(long *)(lVar2 + 0x358) + 0xb8);
  if (uVar11 < uVar1) {
    cVar3 = FUN_ffffff800802b418(0xe);
    if (cVar3 == '\0') {
      plVar10 = *(long **)(lVar2 + 0x358);
      puVar6 = (ulong *)FUN_ffffff8008136b70(plVar10,param_1);
      if ((puVar6 != (ulong *)0x0) || (puVar6 = (ulong *)*plVar10, puVar6 != (ulong *)0x0)) {
        iVar4 = 0;
        do {
          uVar7 = puVar6[1];
          if (param_1 < uVar7) {
            uVar8 = *puVar6;
            if (uVar9 + param_1 <= uVar8) break;
            if (((uint)puVar6[10] >> 0xd & 1) != 0) {
              if (uVar8 < param_1) {
                iVar4 = ((int)uVar8 - (int)param_1) + iVar4;
              }
              iVar4 = iVar4 - (int)uVar8;
              if (uVar9 + param_1 < uVar7) {
                iVar4 = (int)param_1 + (int)uVar9 + iVar4;
                break;
              }
              iVar4 = iVar4 + (int)uVar7;
            }
          }
          puVar6 = (ulong *)puVar6[2];
        } while (puVar6 != (ulong *)0x0);
        if (uVar1 - (long)(iVar4 >> 0xc) <= uVar11) goto LAB_ffffff8008135d38;
      }
    }
    cVar3 = FUN_ffffff800802b418(0xe);
    if (cVar3 == '\0') {
      lVar2 = sp_el0;
      FUN_ffffff8008071a58(*(long *)(lVar2 + 0x358) + 0x68);
      return -0xc;
    }
  }
LAB_ffffff8008135d38:
  iVar4 = FUN_ffffff8008135b80(param_1,uVar9,param_3);
  lVar2 = sp_el0;
  FUN_ffffff8008071a58(*(long *)(lVar2 + 0x358) + 0x68);
  if (iVar4 == 0) {
    iVar5 = FUN_ffffff800812ec80(param_1,uVar9,0);
    iVar4 = 0;
    if (iVar5 != 0) {
      if (iVar5 != -0xe) {
        if (iVar5 == -0xc) {
          iVar5 = -0xb;
        }
        return iVar5;
      }
      iVar4 = -0xc;
    }
  }
  return iVar4;
}

