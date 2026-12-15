// 功能：功能未能确认；可见将 0 写入 param_3 偏移 0x74 处的操作。
// rea decompile_all
// name: FUN_ffffff800841aaa0
// address: 0xffffff800841aaa0
// body: available
// range: 0xffffff800841aaa0-0xffffff800841abf3 inclusive
// range: 0xffffff800841abf8-0xffffff800841ac43 inclusive
// range: 0xffffff800841ac48-0xffffff800841ad13 inclusive
// range: 0xffffff800841ad18-0xffffff800841ad2b inclusive
// range: 0xffffff800841ad30-0xffffff800841ad43 inclusive
// range: 0xffffff800841ad48-0xffffff800841ae23 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800841aaa0(long param_1,long *param_2,long param_3)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  undefined **ppuVar6;
  long lVar7;
  
  FUN_ffffff8008014090();
  if ((param_2 == (long *)0x0 || param_3 == 0) || param_1 == 0) {
    FUN_ffffff80080fcfec
              (s_ERR__argment_invaild___0x_p__0x__ffffff80087ce3a8,param_1,param_2,param_3);
    return;
  }
  if ((int)param_2[0x11] == 0) {
    FUN_ffffff80080fcfec(s_ERR__dma_is_not_work__can_not_ca_ffffff80087ce3d8);
    return;
  }
  uVar2 = *(uint *)(param_3 + 0x18);
  if (*(uint *)(param_3 + 0x68) == uVar2) {
    if (*(ushort *)((long)param_2 + 0x5e) < uVar2) goto LAB_ffffff800841ac9c;
  }
  else if ((uint)*(ushort *)((long)param_2 + 0x5e) < uVar2 - *(uint *)(param_3 + 0x68)) {
LAB_ffffff800841ac9c:
    if (((*(int *)(param_3 + 0x60) != 0) && ((char)param_2[0xf] != '\0')) &&
       (*(int *)(param_3 + 0x74) != 0)) {
      lVar7 = *(long *)(param_3 + 0x20);
      if (lVar7 == -1) {
        FUN_ffffff80080fcfec(s_not_unmapping_a_never_mapped_buf_ffffff80087cdbc0);
      }
      else {
        lVar5 = *(long *)(param_1 + 0x10);
        if (*(int *)(param_3 + 0x74) == 2) {
          if ((lVar5 == 0) ||
             (ppuVar6 = *(undefined ***)(lVar5 + 0x218), ppuVar6 == (undefined **)0x0)) {
            ppuVar6 = &PTR_FUN_ffffff80089c80f8;
          }
          if ((code *)ppuVar6[5] != (code *)0x0) {
            (*(code *)ppuVar6[5])
                      (lVar5,lVar7,uVar2,1 - (~(int)*(char *)((long)param_2 + 0x7c) >> 0x1f),0);
          }
          *(undefined4 *)(param_3 + 0x74) = 0;
          *(undefined8 *)(param_3 + 0x20) = 0xffffffffffffffff;
        }
        else {
          if ((lVar5 == 0) ||
             (ppuVar6 = *(undefined ***)(lVar5 + 0x218), ppuVar6 == (undefined **)0x0)) {
            ppuVar6 = &PTR_FUN_ffffff80089c80f8;
          }
          if ((code *)ppuVar6[10] != (code *)0x0) {
            (*(code *)ppuVar6[10])(lVar5,lVar7,uVar2);
          }
          *(undefined4 *)(param_3 + 0x74) = 0;
        }
      }
    }
  }
  uVar4 = FUN_ffffff8008683c10(param_1);
  uVar1 = FUN_ffffff800841dc00(*(undefined8 *)(*(long *)(param_1 + 0x9d8) + 0x60));
  FUN_ffffff800841dc50(*(undefined8 *)(*(long *)(param_1 + 0x9d8) + 0x60),(char)param_2[0xf]);
  if (*(char *)((long)param_2 + 0x7c) < '\0') {
    do {
      iVar3 = FUN_ffffff800841fd28(*(undefined8 *)(*(long *)(param_1 + 0x9d8) + 0x60),2);
    } while (iVar3 != 0);
    FUN_ffffff800841f1d8(*(undefined8 *)(*(long *)(param_1 + 0x9d8) + 0x60),2);
  }
  else {
    FUN_ffffff800841f1d8(*(undefined8 *)(*(long *)(param_1 + 0x9d8) + 0x60),3);
  }
  uVar2 = FUN_ffffff800841d310(param_2);
  if (uVar2 < *(uint *)(param_3 + 0x18)) {
    if (*(char *)((long)param_2 + 0x7c) < '\0') {
      FUN_ffffff800841f1d8(*(undefined8 *)(*(long *)(param_1 + 0x9d8) + 0x60),2);
    }
    else {
      FUN_ffffff800841f1d8(*(undefined8 *)(*(long *)(param_1 + 0x9d8) + 0x60),3);
    }
  }
  *(undefined4 *)(param_2 + 0x11) = 0;
  *(undefined4 *)((long)param_2 + 0x8c) = 0;
  iVar3 = _DAT_ffffff8008ad213c;
  uVar2 = uVar2 + *(int *)(param_3 + 0x68);
  *(uint *)(param_3 + 0x68) = uVar2;
  if (iVar3 != 0) {
    FUN_ffffff80080fcfec
              (s_di___0x_p___d___d____d__d__ffffff80087ce400,param_3 + 0x10,
               *(undefined4 *)(param_3 + 0x18),uVar2,*(undefined1 *)((long)param_2 + 0x7c),0x80);
    uVar2 = *(uint *)(param_3 + 0x68);
  }
  if (uVar2 < *(uint *)(param_3 + 0x18)) {
    if (*(char *)((long)param_2 + 0x7c) < '\0') {
      iVar3 = FUN_ffffff800841fd28(*(undefined8 *)(*(long *)(param_1 + 0x9d8) + 0x60),2);
      if (iVar3 != 0) {
        if (*(char *)((long)param_2 + 0x7c) < '\0') goto LAB_ffffff800841ac60;
        goto LAB_ffffff800841ac4c;
      }
      iVar3 = FUN_ffffff8008418988(param_2,param_3);
    }
    else {
LAB_ffffff800841ac4c:
      iVar3 = FUN_ffffff800841fb90(*(undefined8 *)(*(long *)(param_1 + 0x9d8) + 0x60),3);
      if (iVar3 == 0) goto LAB_ffffff800841ac60;
      iVar3 = FUN_ffffff80084186d8(param_2,param_3);
    }
    if (iVar3 == 0) goto LAB_ffffff800841ac60;
  }
  else if ((*(char *)((long)param_2 + 0x7c) < '\0') && ((*(byte *)(param_3 + 0x3a) >> 1 & 1) != 0))
  {
    FUN_ffffff8008418988(param_2,param_3);
  }
  else {
    FUN_ffffff80084184d0(param_2,param_3,0);
  }
  if ((param_2 != (long *)*param_2) && (lVar7 = *param_2, lVar7 != 0)) {
    if (*(char *)((long)param_2 + 0x7c) < '\0') {
      do {
        iVar3 = FUN_ffffff800841fd28(*(undefined8 *)(*(long *)(param_1 + 0x9d8) + 0x60),2);
      } while (iVar3 != 0);
      FUN_ffffff8008419c48(param_2,lVar7);
    }
    else {
      iVar3 = FUN_ffffff800841fb90(*(undefined8 *)(*(long *)(param_1 + 0x9d8) + 0x60),3);
      if (iVar3 != 0) {
        FUN_ffffff800841ae28(param_2,lVar7);
      }
    }
  }
LAB_ffffff800841ac60:
  FUN_ffffff800841dc50(*(undefined8 *)(*(long *)(param_1 + 0x9d8) + 0x60),uVar1);
  FUN_ffffff8008684008(param_1,uVar4);
  return;
}

