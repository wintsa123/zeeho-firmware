// 功能：功能未能确认；可见将 6 写入 param_1 偏移 0x8c 处的操作。
// rea decompile_all
// name: FUN_ffffff8008555ca0
// address: 0xffffff8008555ca0
// body: available
// range: 0xffffff8008555ca0-0xffffff8008555dbb inclusive
// range: 0xffffff8008555dc0-0xffffff8008555eab inclusive
// range: 0xffffff8008555eb0-0xffffff8008555f3b inclusive
// range: 0xffffff8008555f40-0xffffff8008555fd3 inclusive
// range: 0xffffff8008555fd8-0xffffff8008555ff3 inclusive
// range: 0xffffff8008555ff8-0xffffff8008556047 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_ffffff8008555ca0(long param_1,long param_2,long param_3)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  long lVar6;
  uint uVar7;
  char cVar8;
  int iVar9;
  undefined8 uVar10;
  ulong uVar11;
  uint uVar12;
  long local_20;
  int local_18;
  int local_14;
  int local_10;
  byte local_c;
  
  FUN_ffffff8008014090();
  local_c = local_c & 0xfe;
  if (((*(byte *)(param_3 + 0xc) >> 4 < 6) || (*(long *)(param_1 + 0xe0) == 0)) ||
     (FUN_ffffff80085441f0(param_2,&local_20,0,0), (local_c & 1) == 0)) {
LAB_ffffff8008555ce8:
    cVar8 = *(char *)(param_1 + 0x8c);
joined_r0xffffff8008555e10:
    if (cVar8 != '\x05') {
      iVar9 = *(int *)(param_2 + 0x28);
      if (iVar9 != *(int *)(param_1 + 0x7c)) {
        uVar12 = (uint)*(byte *)(param_3 + 0xd);
        if ((*(byte *)(param_3 + 0xd) & 0x16) == 2) {
          uVar7 = uVar12;
          if (*(int *)(param_1 + 0x7c) - iVar9 < 0) goto LAB_ffffff8008555e88;
LAB_ffffff8008555e70:
          uVar12 = uVar7;
          if (((local_c & 1) != 0) && (*(int *)(param_1 + 0xd8) - local_14 < 0)) {
LAB_ffffff8008555e88:
            iVar9 = *(int *)(param_1 + 0x84) + 0x10001;
            if (iVar9 == 0) {
              iVar9 = *(int *)(param_1 + 0x84) + 0x10002;
            }
            *(int *)(param_2 + 0x30) = iVar9;
            return 3;
          }
        }
LAB_ffffff8008555d20:
        if ((uVar12 >> 2 & 1) != 0) goto LAB_ffffff8008555da0;
        if ((uVar12 >> 4 & 1) != 0) goto LAB_ffffff8008555d28;
        goto LAB_ffffff8008555d38;
      }
      if (iVar9 == *(int *)(param_2 + 0x2c)) {
        if ((*(byte *)(param_3 + 0xd) >> 2 & 1) != 0) goto LAB_ffffff8008555d7c;
        FUN_ffffff80085380f8(param_1,15000,1);
      }
      else {
        bVar5 = *(byte *)(param_3 + 0xd);
        uVar12 = (uint)bVar5;
        if ((bVar5 >> 2 & 1) == 0) {
          uVar7 = (uint)bVar5;
          if ((bVar5 & 0x16) == 2) goto LAB_ffffff8008555e70;
          goto LAB_ffffff8008555d20;
        }
LAB_ffffff8008555d7c:
        if (DAT_ffffff80089c2c38 == 0) {
LAB_ffffff8008555f40:
          FUN_ffffff8008538438(param_1);
          return 0;
        }
      }
      if ((local_c & 1) != 0) {
        *(int *)(param_1 + 0xd8) = local_14;
        uVar10 = FUN_ffffff80080996d0();
        *(undefined8 *)(param_1 + 0xe0) = uVar10;
      }
      goto LAB_ffffff8008555da0;
    }
    iVar9 = *(int *)(param_1 + 0x7c);
    iVar3 = *(int *)(param_2 + 0x28);
    iVar4 = *(int *)(param_2 + 0x2c);
    if ((iVar3 == iVar9) ||
       (((iVar2 = iVar9 + *(int *)(param_1 + 0xd0), iVar9 - iVar4 < 0 && (iVar3 - iVar2 < 0)) ||
        (iVar3 == iVar2 && iVar3 == iVar4)))) {
      bVar5 = *(byte *)(param_3 + 0xd);
      if ((bVar5 >> 2 & 1) != 0) goto LAB_ffffff8008555f40;
      if (((bVar5 >> 1 & 1) != 0) && (-1 < iVar3 - iVar9)) {
        return 1;
      }
      if (((bVar5 >> 4 & 1) != 0) && (iVar9 - iVar4 < 0 && iVar3 != iVar4)) {
        if ((bVar5 & 1) == 0) {
          return 1;
        }
        if (iVar4 != iVar9 + 1) {
          return 1;
        }
        *(undefined1 *)(param_1 + 0x8c) = 6;
        *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(param_2 + 0x2c);
        if ((local_c & 1) != 0) {
          uVar10 = FUN_ffffff80080996d0();
          *(undefined8 *)(param_1 + 0xe0) = uVar10;
          *(int *)(param_1 + 0xd8) = local_14;
        }
        if (((DAT_ffffff8008a70a08 == 0) || (*(long *)(param_1 + 0xe0) == 0)) ||
           (cVar8 = FUN_ffffff8008558978(param_1), cVar8 == '\0')) {
          FUN_ffffff80085380f8(param_1,15000,1);
          return 2;
        }
        FUN_ffffff80085380f8(param_1,*(undefined4 *)(param_1 + 0x88),1);
        return 2;
      }
      goto LAB_ffffff8008555da0;
    }
LAB_ffffff8008555e48:
    cVar8 = FUN_ffffff80085473e8(*(undefined8 *)(param_1 + 0x30),param_2,0x6f,param_1 + 0xdc);
  }
  else {
    local_18 = *(int *)(param_1 + 0xd8);
    local_20 = *(long *)(param_1 + 0xe0);
    local_10 = local_10 - *(int *)(param_1 + 0xd4);
    if (local_18 - local_14 < 1) {
LAB_ffffff8008555e04:
      cVar8 = *(char *)(param_1 + 0x8c);
      goto joined_r0xffffff8008555e10;
    }
    bVar5 = *(byte *)(param_3 + 0xd);
    uVar11 = FUN_ffffff80080996d0();
    if ((local_20 + 0x1fa400U <= uVar11) || (local_18 == 0)) goto LAB_ffffff8008555e04;
    if (((bVar5 >> 2 & 1) != 0) && (uVar11 = FUN_ffffff80080996d0(), local_20 + 0x3cU <= uVar11))
    goto LAB_ffffff8008555ce8;
    if (*(char *)(param_1 + 0x8c) == '\x05') goto LAB_ffffff8008555e48;
    lVar6 = tpidr_el1;
    lVar1 = *(long *)(*(long *)(param_1 + 0x30) + 400) + 0x80;
    *(long *)(lVar1 + lVar6) = *(long *)(lVar1 + lVar6) + 1;
    if ((*(byte *)(param_3 + 0xd) >> 2 & 1) != 0) {
      FUN_ffffff8008538260(param_1);
      return 0;
    }
LAB_ffffff8008555d28:
    FUN_ffffff80085380f8(param_1,15000,1);
LAB_ffffff8008555d38:
    cVar8 = FUN_ffffff80085473e8(*(undefined8 *)(param_1 + 0x30),param_2,0x70,param_1 + 0xdc);
  }
  if (cVar8 == '\0') {
    return 2;
  }
LAB_ffffff8008555da0:
  FUN_ffffff8008538260(param_1);
  return 0;
}

