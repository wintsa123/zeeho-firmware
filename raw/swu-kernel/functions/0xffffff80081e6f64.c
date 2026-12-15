// 功能：功能未能确认；检查条件 *param_3 != 0。
// rea decompile_all
// name: FUN_ffffff80081e6f64
// address: 0xffffff80081e6f64
// body: available
// range: 0xffffff80081e6f64-0xffffff80081e6f67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80081e6f64(long param_1,long *param_2,long *param_3,long *param_4)

{
  long lVar1;
  int iVar2;
  ulong *puVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  ushort *puVar9;
  long lStack_10;
  undefined1 auStack_8 [8];
  
  FUN_ffffff8008014090();
  lVar7 = *(long *)(param_1 + 0x28);
  do {
    if (*param_3 != 0) {
      FUN_ffffff8008196a50();
    }
    *param_3 = 0;
    uVar6 = *param_2 >> ((ulong)*(byte *)(lVar7 + 0x14) & 0x3f);
    iVar2 = FUN_ffffff80081e6e30(param_1,uVar6,&lStack_10,auStack_8,0,0);
    lVar4 = lStack_10;
    if ((iVar2 != 0) || (lStack_10 == 0)) {
      return 0xffffffff;
    }
    lVar8 = *(long *)(param_1 + 0x28);
    puVar9 = *(ushort **)(lVar8 + 0x458);
    if ((((long)(int)(*puVar9 - 1) & uVar6) == 0 && *puVar9 != 1) &&
       ((*(char *)((long)puVar9 + 9) == ' ' || (*(long *)(param_1 + 0x38) != 1)))) {
      puVar3 = (ulong *)FUN_ffffff8008196e88
                                  (*(undefined8 *)(lVar8 + 200),lStack_10,
                                   *(undefined4 *)(lVar8 + 0x18));
      if (puVar3 != (ulong *)0x0) {
        if (((*puVar3 & 1) == 0) && (iVar2 = 0, *puVar9 != 0)) goto LAB_ffffff80081e7064;
LAB_ffffff80081e7088:
        FUN_ffffff8008196a50(puVar3);
        goto LAB_ffffff80081e7094;
      }
      iVar2 = 0;
      if (*puVar9 != 0) {
LAB_ffffff80081e7064:
        do {
          lVar1 = (long)iVar2;
          iVar2 = iVar2 + 1;
          FUN_ffffff8008198bc0
                    (*(undefined8 *)(lVar8 + 200),lVar4 + lVar1,*(undefined4 *)(lVar8 + 0x18));
        } while (iVar2 < (int)(uint)*puVar9);
        if (puVar3 != (ulong *)0x0) goto LAB_ffffff80081e7088;
      }
      lVar4 = FUN_ffffff8008198608
                        (*(undefined8 *)(lVar7 + 200),lStack_10,*(undefined4 *)(lVar7 + 0x18),8);
      *param_3 = lVar4;
    }
    else {
LAB_ffffff80081e7094:
      lVar4 = FUN_ffffff8008198608
                        (*(undefined8 *)(lVar7 + 200),lStack_10,*(undefined4 *)(lVar7 + 0x18),8);
      *param_3 = lVar4;
    }
    if (lVar4 != 0) {
      lVar4 = *param_2;
      uVar5 = *(undefined8 *)(lVar7 + 0x18);
      *param_2 = lVar4 + 0x20;
      *param_4 = *(long *)(*param_3 + 0x28) + (long)(int)((int)uVar5 - 1U & (uint)lVar4);
      return 0;
    }
    iVar2 = FUN_ffffff8008277110(*(long *)(lVar7 + 0x458) + 0x140,s_fat__get_entry_ffffff80086b4ba8)
    ;
    if (iVar2 != 0) {
      FUN_ffffff8008227ce8
                (lVar7,&DAT_ffffff8008796c78,s_Directory_bread_block__llu__fail_ffffff800879c728,
                 lStack_10);
    }
    *param_2 = uVar6 + 1 << ((ulong)*(byte *)(lVar7 + 0x14) & 0x3f);
  } while( true );
}

