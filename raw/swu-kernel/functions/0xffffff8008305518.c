// 功能：功能未能确认；函数体调用了 FUN_ffffff80082f2b40、FUN_ffffff8008305380。
// rea decompile_all
// name: FUN_ffffff8008305518
// address: 0xffffff8008305518
// body: available
// range: 0xffffff8008305518-0xffffff80083055c3 inclusive
// range: 0xffffff80083055c8-0xffffff8008305747 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff8008305518(ulong param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined8 *puVar7;
  long *plVar8;
  uint local_4;
  
  param_1 = param_1 & 0xffffffff;
  FUN_ffffff8008014090();
  lVar1 = param_1 * 0x20;
  iVar2 = FUN_ffffff80082f2b40(param_1);
  FUN_ffffff8008305380(param_1,0,&local_4);
  lVar3 = FUN_ffffff8008150d68((ulong)local_4 << 3,0x24080c0);
  *(long *)(lVar1 + -0x7ff7533478) = lVar3;
  if (lVar3 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_de_wb_init_rcq_ffffff80086dbfb0,0x278);
    FUN_ffffff80080fcfec(&DAT_ffffff80087afad8,local_4);
    uVar4 = 0xffffffff;
  }
  else {
    *(uint *)(lVar1 + -0x7ff753346c) = local_4;
    FUN_ffffff8008305380(param_1,lVar3,&local_4);
    if (*(uint *)(lVar1 + -0x7ff753346c) != local_4) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_de_wb_init_rcq_ffffff80086dbfb0,0x281);
      FUN_ffffff80080fcfec(&DAT_ffffff80087afb08,local_4,*(undefined4 *)(lVar1 + -0x7ff753346c));
    }
    if (iVar2 != 0) {
      lVar1 = param_1 * 0x20;
      uVar6 = *(int *)(lVar1 + -0x7ff753346c) + 1U & 0xfffffffe;
      *(uint *)(lVar1 + -0x7ff7533470) = uVar6;
      puVar5 = (undefined4 *)FUN_ffffff80082f6040(uVar6 << 4,lVar1 + -0x7ff7533488,iVar2);
      *(undefined4 **)(lVar1 + -0x7ff7533480) = puVar5;
      if (puVar5 == (undefined4 *)0x0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_de_wb_init_rcq_ffffff80086dbfb0,0x28a);
        FUN_ffffff80080fcfec(&DAT_ffffff80087afb28);
        return 0xffffffff;
      }
      local_4 = 0;
      plVar8 = *(long **)(lVar1 + -0x7ff7533478);
      uVar6 = 0;
      if (*(int *)(lVar1 + -0x7ff753346c) != 0) {
        do {
          puVar7 = (undefined8 *)*plVar8;
          *puVar5 = (int)*puVar7;
          *(char *)((long)puVar5 + 7) = (char)*(undefined4 *)((long)puVar7 + 4);
          puVar5[1] = puVar5[1] & 0xff000000 | *(uint *)(puVar7 + 2) & 0xffffff;
          puVar5[2] = *(undefined4 *)(puVar7 + 4);
          puVar5[3] = (int)puVar7[3] - (int)_DAT_ffffff8008accb98;
          puVar7[5] = puVar5;
          puVar5 = puVar5 + 4;
          uVar6 = local_4 + 1;
          plVar8 = plVar8 + 1;
          local_4 = uVar6;
        } while (uVar6 < *(uint *)(lVar1 + -0x7ff753346c));
      }
      if (uVar6 < *(uint *)(param_1 * 0x20 + -0x7ff7533470)) {
        do {
          uVar6 = uVar6 + 1;
          puVar5[2] = 0;
          puVar5 = puVar5 + 4;
        } while (uVar6 < *(uint *)(param_1 * 0x20 + -0x7ff7533470));
      }
    }
    uVar4 = 0;
  }
  return uVar4;
}

