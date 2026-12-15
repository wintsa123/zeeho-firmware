// 功能：功能未能确认；可见将 1 写入 lVar8 偏移 0x14 处的操作。
// rea decompile_all
// name: FUN_ffffff8008878b30
// address: 0xffffff8008878b30
// body: available
// range: 0xffffff8008878b30-0xffffff8008878df3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff8008878b30(void)

{
  undefined8 uVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  uint uVar11;
  undefined4 local_c;
  undefined8 local_8;
  
  lVar4 = FUN_ffffff800846d110(0,s_thermal_zones_ffffff80087d8650);
  if (lVar4 != 0) {
    for (puVar5 = (undefined8 *)FUN_ffffff800846c038(lVar4,0); puVar5 != (undefined8 *)0x0;
        puVar5 = (undefined8 *)FUN_ffffff800846c038(lVar4,puVar5)) {
      uVar6 = FUN_ffffff800887865c(puVar5);
      if (uVar6 < 0xfffffffffffff001) {
        lVar7 = FUN_ffffff800811e8e0(&DAT_ffffff8008a63c68,0x78,0x24000c0);
        if (lVar7 == 0) {
LAB_ffffff8008878d58:
          FUN_ffffff8008151e68(*(undefined8 *)(uVar6 + 0x28));
          FUN_ffffff8008151e68(*(undefined8 *)(uVar6 + 0x18));
          FUN_ffffff8008151e68(uVar6);
          FUN_ffffff8008457c20();
          return 0xfffffff4;
        }
        lVar8 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x58);
        if (lVar8 == 0) {
          FUN_ffffff8008151e68(lVar7);
          goto LAB_ffffff8008878d58;
        }
        *(undefined1 *)(lVar8 + 0x14) = 1;
        iVar2 = FUN_ffffff800846bb20(puVar5,s_sustainable_power_ffffff80087d86e0,&local_c,1,0);
        if (-1 < iVar2) {
          *(undefined4 *)(lVar8 + 0x28) = local_c;
        }
        iVar2 = FUN_ffffff800846ca58(puVar5,s_disable_policy_ffffff80087e7c08 + 8,&local_8);
        uVar1 = local_8;
        if (iVar2 == 0) {
          lVar9 = FUN_ffffff8008270990(local_8);
          FUN_ffffff8008270300(lVar8,uVar1,lVar9 + 1);
        }
        iVar2 = FUN_ffffff800846bb20(puVar5,&DAT_ffffff80087d83c8,&local_c,1,0);
        if (-1 < iVar2) {
          *(undefined4 *)(lVar8 + 0x34) = local_c;
          *(undefined1 *)(lVar8 + 0x38) = 1;
        }
        iVar2 = FUN_ffffff800846bb20(puVar5,&DAT_ffffff80087d83d0,&local_c,1,0);
        if (-1 < iVar2) {
          *(undefined4 *)(lVar8 + 0x2c) = local_c;
          *(undefined1 *)(lVar8 + 0x30) = 1;
        }
        iVar2 = FUN_ffffff800846bb20(puVar5,&DAT_ffffff80087d83c0,&local_c,1,0);
        if (-1 < iVar2) {
          *(undefined1 *)(lVar8 + 0x40) = 1;
          *(undefined4 *)(lVar8 + 0x3c) = local_c;
        }
        uVar11 = 0;
        uVar3 = 0;
        while( true ) {
          if (*(int *)(uVar6 + 0x14) <= (int)uVar3) break;
          uVar11 = uVar11 | 1 << (ulong)(uVar3 & 0x1f);
          uVar3 = uVar3 + 1;
        }
        *(undefined4 *)(lVar8 + 0x4c) = *(undefined4 *)(uVar6 + 0xc);
        *(undefined4 *)(lVar8 + 0x50) = *(undefined4 *)(uVar6 + 0x10);
        uVar10 = FUN_ffffff8008455bf8
                           (*puVar5,*(undefined4 *)(uVar6 + 0x14),uVar11,uVar6,lVar7,lVar8,
                            *(undefined4 *)(uVar6 + 4),*(undefined4 *)(uVar6 + 8));
        if (0xfffffffffffff000 < uVar10) {
          FUN_ffffff80080fcfec(&DAT_ffffff80087d86f8,*puVar5,uVar10);
          FUN_ffffff8008151e68(lVar8);
          FUN_ffffff8008151e68(lVar7);
          FUN_ffffff8008151e68(*(undefined8 *)(uVar6 + 0x28));
          FUN_ffffff8008151e68(*(undefined8 *)(uVar6 + 0x18));
          FUN_ffffff8008151e68(uVar6);
        }
      }
      else {
        FUN_ffffff80080fcfec(&DAT_ffffff80087d86b8,*puVar5,uVar6);
      }
    }
  }
  return 0;
}

