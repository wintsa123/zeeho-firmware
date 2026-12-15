// 功能：功能未能确认；函数体调用了 FUN_ffffff8008150a88、FUN_ffffff8008270800。
// rea decompile_all
// name: FUN_ffffff800835d360
// address: 0xffffff800835d360
// body: available
// range: 0xffffff800835d360-0xffffff800835d4eb inclusive
// range: 0xffffff800835d4f0-0xffffff800835d547 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff800835d360(undefined8 *param_1,undefined1 *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  long lVar5;
  undefined1 *puVar6;
  undefined8 uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined8 *puVar10;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  puVar4 = (uint *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,0x10);
  if (puVar4 != (uint *)0x0) {
    lVar5 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1348,0x24000c0,0x400);
    *(long *)(puVar4 + 2) = lVar5;
    if (lVar5 != 0) {
      *puVar4 = 0;
      do {
        puVar6 = (undefined1 *)FUN_ffffff8008270800(param_2,0x2c);
        if (puVar6 != (undefined1 *)0x0) {
          *puVar6 = 0;
        }
        iVar3 = 0;
        local_8 = 0;
        local_18 = 0;
        local_10 = 0;
        puVar9 = param_2;
        puVar10 = &local_18;
        do {
          uVar7 = FUN_ffffff8008278648(puVar9);
          puVar8 = (undefined1 *)FUN_ffffff8008270800(uVar7,0x20);
          if (puVar8 == (undefined1 *)0x0) {
            iVar3 = FUN_ffffff800828a628(uVar7,0x10,&local_18 + iVar3);
            if (iVar3 == 0) goto LAB_ffffff800835d474;
LAB_ffffff800835d514:
            FUN_ffffff80080fcfec
                      (&DAT_ffffff80087b60c8,s___compare_item_init_ffffff80086ea4b8,param_2);
            uVar1 = *puVar4;
            goto joined_r0xffffff800835d528;
          }
          *puVar8 = 0;
          iVar3 = iVar3 + 1;
          puVar9 = puVar8 + 1;
          iVar2 = FUN_ffffff800828a628(uVar7,0x10,puVar10);
          *puVar8 = 0x20;
          if (iVar2 != 0) goto LAB_ffffff800835d514;
          puVar10 = puVar10 + 1;
        } while (iVar3 != 3);
LAB_ffffff800835d474:
        *(undefined8 *)(*(long *)(puVar4 + 2) + (ulong)*puVar4 * 0x10) = local_18;
        *(undefined4 *)(*(long *)(puVar4 + 2) + (ulong)*puVar4 * 0x10 + 8) = (undefined4)local_10;
        *(undefined4 *)(*(long *)(puVar4 + 2) + (ulong)*puVar4 * 0x10 + 0xc) = (undefined4)local_8;
        uVar1 = *puVar4 + 1;
        *puVar4 = uVar1;
joined_r0xffffff800835d528:
        if (puVar6 == (undefined1 *)0x0) {
          if (uVar1 == 0) {
            FUN_ffffff8008151e68(*(undefined8 *)(puVar4 + 2));
            break;
          }
          goto LAB_ffffff800835d4c8;
        }
        param_2 = puVar6 + 1;
        *puVar6 = 0x2c;
        if (0x40 < uVar1) {
LAB_ffffff800835d4c8:
          *param_1 = puVar4;
          return 0;
        }
      } while( true );
    }
    FUN_ffffff8008151e68(puVar4);
  }
  return 0xffffffea;
}

