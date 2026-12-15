// 功能：功能未能确认；检查条件 param_6 == 0。
// rea decompile_all
// name: FUN_ffffff8008203a98
// address: 0xffffff8008203a98
// body: available
// range: 0xffffff8008203a98-0xffffff8008203d33 inclusive
// range: 0xffffff8008203d38-0xffffff8008203d43 inclusive
// range: 0xffffff8008203d48-0xffffff8008203deb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008203a98
                (undefined8 param_1,int *param_2,long *param_3,int *param_4,undefined8 param_5,
                int param_6)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  int unaff_w25;
  int local_c;
  long local_8;
  
  FUN_ffffff8008014090();
  local_c = *param_4;
  local_8 = *param_3;
  uVar7 = FUN_ffffff8008203930(param_1,local_8 + ((long)local_c + 2) * 0x20,param_5);
  iVar4 = (int)uVar7;
  if (iVar4 < 0) {
    return uVar7;
  }
  if (iVar4 == 1) {
    return 1;
  }
  if (iVar4 == 3) {
    bVar2 = 1;
    lVar10 = local_8;
    unaff_w25 = local_c;
  }
  else if (param_6 == 0) {
    bVar2 = 1;
    lVar10 = 0;
  }
  else {
    bVar1 = 0;
    lVar10 = 0;
    bVar2 = 0;
    if (iVar4 != 2) goto LAB_ffffff8008203b28;
  }
LAB_ffffff8008203c28:
  uVar7 = FUN_ffffff8008201fd0(param_1,param_3,param_4);
  bVar1 = bVar2;
  if ((int)uVar7 != -2) {
    while( true ) {
      if ((int)uVar7 < 0) {
        return uVar7;
      }
      iVar6 = *param_4;
      lVar8 = *param_3;
      lVar9 = ((long)iVar6 + 2) * 0x20;
      if ((*param_2 != *(int *)(lVar8 + lVar9)) ||
         (*(int *)(lVar8 + (long)iVar6 * 0x20 + 0x44) != param_2[1])) {
        if (iVar6 != *(int *)(lVar8 + 0x24) + -1) goto LAB_ffffff8008203b28;
        uVar5 = FUN_ffffff80082020e8(param_1,param_3,param_4);
        if (uVar5 != 0) {
          lVar10 = sp_el0;
          FUN_ffffff80080fcfec
                    (&DAT_ffffff800879d660,s_fallible_resolve_collision_ffffff80086b9808,0x3a9,
                     *(undefined4 *)(lVar10 + 0x408));
          FUN_ffffff8008271810();
          if (uVar5 == 0xfffffffe) {
            uVar5 = 0xffffffea;
          }
          return (ulong)uVar5;
        }
        if (*param_4 != 0) {
          lVar9 = sp_el0;
          FUN_ffffff80080fcfec
                    (&DAT_ffffff800879d660,s_fallible_resolve_collision_ffffff80086b9808,0x3ae,
                     *(undefined4 *)(lVar9 + 0x408));
          FUN_ffffff8008271810();
        }
        goto LAB_ffffff8008203ccc;
      }
      uVar7 = FUN_ffffff8008203930(param_1,lVar8 + lVar9,param_5);
      iVar6 = (int)uVar7;
      if (iVar6 < 0) {
        return uVar7;
      }
      if (iVar6 == 1) {
        return 1;
      }
      bVar2 = bVar1;
      if (iVar6 == 3) break;
      if (param_6 == 0) goto LAB_ffffff8008203c28;
      if (iVar6 == 0) goto LAB_ffffff8008203b28;
      bVar1 = 0;
      uVar7 = FUN_ffffff8008201fd0(param_1,param_3,param_4);
      if ((int)uVar7 == -2) goto LAB_ffffff8008203cc4;
    }
    unaff_w25 = *param_4;
    lVar10 = *param_3;
    goto LAB_ffffff8008203c28;
  }
LAB_ffffff8008203cc4:
  if (*param_4 != 0) {
    lVar9 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_fallible_resolve_collision_ffffff80086b9808,0x39d,
               *(undefined4 *)(lVar9 + 0x408));
    FUN_ffffff8008271810();
  }
LAB_ffffff8008203ccc:
  *param_4 = -1;
LAB_ffffff8008203b28:
  if ((bool)(bVar1 | iVar4 == 0)) {
    *param_3 = local_8;
    *param_4 = local_c;
    while( true ) {
      uVar5 = FUN_ffffff80082020e8(param_1,&local_8,&local_c);
      if (uVar5 == 0xfffffffe) break;
      if ((int)uVar5 < 0) {
        return (ulong)uVar5;
      }
      lVar9 = ((long)local_c + 2) * 0x20;
      if ((*(int *)(local_8 + lVar9) != *param_2) ||
         (*(int *)(local_8 + (long)local_c * 0x20 + 0x44) != param_2[1])) break;
      uVar7 = FUN_ffffff8008203930(param_1,local_8 + lVar9,param_5);
      iVar4 = (int)uVar7;
      if (iVar4 < 0) {
        return uVar7;
      }
      if (iVar4 == 2) break;
      *param_3 = local_8;
      *param_4 = local_c;
      if (iVar4 == 1) {
        return 1;
      }
      if (iVar4 == 3) {
        lVar10 = local_8;
        unaff_w25 = local_c;
      }
    }
  }
  bVar3 = param_6 == 0 && lVar10 != 0;
  if (bVar3) {
    *param_3 = lVar10;
    *param_4 = unaff_w25;
  }
  return (ulong)bVar3;
}

