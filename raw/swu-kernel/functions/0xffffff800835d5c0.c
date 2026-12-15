// 功能：功能未能确认；函数体调用了 FUN_ffffff8008150a88、FUN_ffffff8008151e68。
// rea decompile_all
// name: FUN_ffffff800835d5c0
// address: 0xffffff800835d5c0
// body: available
// range: 0xffffff800835d5c0-0xffffff800835d76b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff800835d5c0(undefined8 *param_1,undefined1 *param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  long lVar4;
  undefined1 *puVar5;
  undefined8 uVar6;
  undefined1 *puVar7;
  undefined4 local_c;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  local_8 = 0;
  puVar3 = (uint *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,0x10);
  if (puVar3 == (uint *)0x0) {
    uVar6 = 0xfffffff4;
  }
  else {
    lVar4 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1348,0x24000c0,0x400);
    *(long *)(puVar3 + 2) = lVar4;
    if (lVar4 == 0) {
      FUN_ffffff8008151e68(puVar3);
      uVar6 = 0xfffffff4;
    }
    else {
      *puVar3 = 0;
      do {
        puVar5 = (undefined1 *)FUN_ffffff8008270800(param_2,0x2c);
        if (puVar5 != (undefined1 *)0x0) {
          *puVar5 = 0;
        }
        uVar6 = FUN_ffffff8008278ea8(param_2);
        puVar7 = (undefined1 *)FUN_ffffff8008270800(uVar6,0x20);
        if (puVar7 == (undefined1 *)0x0) {
LAB_ffffff800835d648:
          FUN_ffffff80080fcfec(&DAT_ffffff80087b60c8,s___write_item_init_ffffff80086ea4d0,param_2);
          uVar1 = *puVar3;
        }
        else {
          *puVar7 = 0;
          iVar2 = FUN_ffffff800828a628(uVar6,0x10,&local_8);
          if (iVar2 != 0) goto LAB_ffffff800835d648;
          uVar6 = FUN_ffffff8008278648(puVar7 + 1);
          iVar2 = FUN_ffffff800828a720(uVar6,0x10,&local_c);
          if (iVar2 != 0) goto LAB_ffffff800835d648;
          *(undefined8 *)(*(long *)(puVar3 + 2) + (ulong)*puVar3 * 0x10) = local_8;
          *(undefined4 *)(*(long *)(puVar3 + 2) + (ulong)*puVar3 * 0x10 + 8) = local_c;
          uVar1 = *puVar3 + 1;
          *puVar3 = uVar1;
        }
        if (puVar5 == (undefined1 *)0x0) {
          if (uVar1 == 0) {
            FUN_ffffff8008151e68(*(undefined8 *)(puVar3 + 2));
            FUN_ffffff8008151e68(puVar3);
            return 0xffffffea;
          }
          break;
        }
        *puVar5 = 0x2c;
        param_2 = puVar5 + 1;
      } while (uVar1 < 0x41);
      uVar6 = 0;
      *param_1 = puVar3;
    }
  }
  return uVar6;
}

