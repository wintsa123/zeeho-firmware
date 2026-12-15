// 功能：功能未能确认；可见将 1 写入 lVar4 偏移 0x30 处的操作。
// rea decompile_all
// name: FUN_ffffff8008219108
// address: 0xffffff8008219108
// body: available
// range: 0xffffff8008219108-0xffffff80082191d3 inclusive
// range: 0xffffff80082191d8-0xffffff800821921b inclusive
// range: 0xffffff8008219220-0xffffff800821926b inclusive
// range: 0xffffff8008219270-0xffffff8008219383 inclusive
// range: 0xffffff8008219388-0xffffff80082193ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008219108(undefined8 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  undefined4 uStack_4;
  
  FUN_ffffff8008014090();
  lVar4 = FUN_ffffff8008277c00(param_1 + 0x1c3);
  do {
    while( true ) {
      if (lVar4 == 0) {
        return 0;
      }
      if (*(int *)(lVar4 + 0x30) != 0) break;
      local_8 = (undefined4)*(undefined8 *)(lVar4 + 0x18);
      uStack_4 = 0;
      uVar5 = FUN_ffffff8008204a90(param_1,&local_8,param_1[0x17c],0,0);
      if (((int)uVar5 + 2U & 0xfffffffd) != 0) {
        return uVar5;
      }
      if ((int)uVar5 != -2) {
        lVar6 = param_1[0x17c];
        *(undefined4 *)(lVar4 + 0x30) = 1;
        *(undefined8 *)(lVar4 + 0x20) = *(undefined8 *)(lVar6 + 0x30);
        break;
      }
      uVar5 = FUN_ffffff8008206118(param_1,*(undefined8 *)(lVar4 + 0x18));
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      if (*(int *)(lVar4 + 0x30) != 0) break;
LAB_ffffff80082191f0:
      lVar6 = FUN_ffffff8008277dd0(lVar4);
      FUN_ffffff8008277638(lVar4,param_1 + 0x1c3);
      FUN_ffffff8008151e68(lVar4);
      lVar4 = lVar6;
    }
    if (*(long *)(lVar4 + 0x28) <= *(long *)(lVar4 + 0x20)) goto LAB_ffffff80082191f0;
    if ((*(byte *)(param_1 + 0x134) >> 1 & 1) == 0) {
      lVar6 = param_1[0x17c];
      local_8 = (undefined4)*(undefined8 *)(lVar4 + 0x18);
      uStack_4 = 0;
      uVar1 = FUN_ffffff8008204a90(param_1,&local_8,lVar6,&local_10,&local_c);
      uVar5 = (ulong)uVar1;
      if (uVar1 != 0) goto LAB_ffffff80082192dc;
      if (*(long *)(lVar6 + 0x30) < *(long *)(lVar4 + 0x28)) {
        uVar1 = FUN_ffffff80081ffc08
                          (param_1,local_10,param_1[0x17c],0,*(undefined4 *)((long)param_1 + 0x984),
                           1);
        uVar5 = (ulong)uVar1;
        if (uVar1 != 0) {
LAB_ffffff80082192dc:
          FUN_ffffff8008223a40
                    (param_1,s_inode__lu_failed_to_fix_size__ll_ffffff800879fba8,
                     *(undefined8 *)(lVar4 + 0x18),*(undefined8 *)(lVar4 + 0x20),
                     *(undefined8 *)(lVar4 + 0x28),uVar5);
          return uVar5;
        }
        lVar6 = param_1[0x17c] + (long)local_c;
        *(undefined8 *)(lVar6 + 0x30) = *(undefined8 *)(lVar4 + 0x28);
        uVar2 = FUN_ffffff800828b688(0xffffffff,lVar6 + 8,(long)(*(int *)(lVar6 + 0x10) + -8));
        *(undefined4 *)(lVar6 + 4) = uVar2;
        iVar3 = *(int *)((long)param_1 + 0x984);
        do {
          iVar3 = iVar3 + -1;
        } while (*(char *)(param_1[0x17c] + (long)iVar3) == -1);
        uVar1 = FUN_ffffff80081ffde8
                          (param_1,local_10,param_1[0x17c],
                           -*(int *)((long)param_1 + 0x974) &
                           iVar3 + *(int *)((long)param_1 + 0x974));
        uVar5 = (ulong)uVar1;
        if (uVar1 != 0) goto LAB_ffffff80082192dc;
        uVar5 = *(ulong *)(lVar4 + 0x38);
      }
      else {
        uVar5 = *(ulong *)(lVar4 + 0x38);
      }
LAB_ffffff80082192b0:
      FUN_ffffff8008179be0(uVar5);
      goto LAB_ffffff80082191f0;
    }
    if (*(long *)(lVar4 + 0x38) != 0) {
      lVar6 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_ubifs_recover_size_ffffff80086b9fb8,0x5e7,
                 *(undefined4 *)(lVar6 + 0x408));
      FUN_ffffff8008271810();
    }
    uVar5 = FUN_ffffff80081fcee0(*param_1,*(undefined8 *)(lVar4 + 0x18));
    if (0xfffffffffffff000 < uVar5) {
      return uVar5;
    }
    if (*(long *)(lVar4 + 0x28) <= *(long *)(uVar5 + 0x48)) goto LAB_ffffff80082192b0;
    *(long *)(uVar5 + 0x48) = *(long *)(lVar4 + 0x28);
    *(undefined8 *)(uVar5 + 0x280) = *(undefined8 *)(lVar4 + 0x28);
    *(undefined8 *)(uVar5 + 0x278) = *(undefined8 *)(lVar4 + 0x28);
    *(ulong *)(lVar4 + 0x38) = uVar5;
    lVar4 = FUN_ffffff8008277dd0(lVar4);
  } while( true );
}

