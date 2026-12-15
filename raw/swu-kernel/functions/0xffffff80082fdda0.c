// 功能：功能未能确认；可见将 0x2000 写入 puVar12 偏移 2 处的操作。
// rea decompile_all
// name: FUN_ffffff80082fdda0
// address: 0xffffff80082fdda0
// body: available
// range: 0xffffff80082fdda0-0xffffff80082fde73 inclusive
// range: 0xffffff80082fde78-0xffffff80082fe093 inclusive
// range: 0xffffff80082fe098-0xffffff80082fe2b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80082fdda0(undefined8 *param_1)

{
  long *plVar1;
  long lVar2;
  undefined8 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint *puVar8;
  long lVar9;
  long lVar10;
  uint *puVar11;
  undefined8 *puVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  undefined8 *local_40;
  undefined4 local_14;
  undefined8 local_10;
  long lStack_8;
  
  FUN_ffffff8008014090();
  puVar8 = (uint *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x3c);
  _DAT_ffffff8008aca448 = puVar8;
  if (puVar8 == (uint *)0x0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_de_enhance_init_ffffff80086db778,0x203);
    FUN_ffffff80080fcfec(&DAT_ffffff80087af7a0,0x3c);
    return 0xffffffff;
  }
  uVar4 = FUN_ffffff80082f1d70();
  puVar11 = _DAT_ffffff8008aca448;
  *puVar8 = uVar4;
  if (*puVar11 != 0) {
    uVar4 = 0;
    do {
      uVar5 = FUN_ffffff80082f1fd0(uVar4);
      puVar8 = _DAT_ffffff8008aca448;
      lVar15 = (long)(int)uVar4;
      uVar4 = uVar4 + 1;
      puVar11[lVar15 + 1] = uVar5;
      puVar11 = puVar8;
    } while (uVar4 < *puVar8);
    if (*puVar8 != 0) {
      lVar15 = 0;
      uVar4 = 0;
      local_40 = (undefined8 *)&DAT_ffffff8008aca4e0;
      do {
        lVar9 = (long)(int)uVar4;
        if (puVar8[lVar9 + 1] != 0) {
          lVar14 = 0;
          uVar5 = 0;
          puVar12 = local_40;
          do {
            uVar6 = FUN_ffffff80082f2b20(uVar4);
            *(undefined4 *)(puVar12 + 2) = 0x2000;
            lVar10 = FUN_ffffff80082f6040(0x2000,puVar12,uVar6);
            puVar12[1] = lVar10;
            puVar8 = _DAT_ffffff8008aca448;
            if (lVar10 == 0) {
              FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_de_enhance_init_ffffff80086db778,0x21d);
              FUN_ffffff80080fcfec
                        (&DAT_ffffff80087af510,uVar4,uVar5,
                         *(undefined4 *)
                          (&DAT_ffffff8008aca4f0 + lVar9 * 0x48 + (long)(int)uVar5 * 0x18));
              return 0xffffffff;
            }
            lVar13 = (long)(int)uVar5;
            local_14 = *(undefined4 *)(puVar12 + 2);
            lVar2 = lVar9 * 3 + lVar13;
            local_10 = *puVar12;
            lStack_8 = lVar10;
            uVar7 = FUN_ffffff80082f24c0(uVar4,uVar5);
            puVar11 = _DAT_ffffff8008aca448;
            puVar8[lVar2 + 3] = uVar7;
            uVar7 = FUN_ffffff80082f2380(uVar4,uVar5);
            puVar8 = _DAT_ffffff8008aca448;
            puVar11[lVar2 + 9] = uVar7;
            if (puVar8[lVar2 + 3] != 0) {
              FUN_ffffff80082fe850(uVar4,uVar5,*param_1,&local_10,&lStack_8,&local_14);
            }
            FUN_ffffff80082ff8e0(uVar4,uVar5,*param_1,&local_10,&lStack_8,&local_14);
            FUN_ffffff8008301260(uVar4,uVar5,*param_1,&local_10,&lStack_8,&local_14);
            FUN_ffffff8008301a38(uVar4,uVar5,*param_1,&local_10,&lStack_8,&local_14);
            FUN_ffffff80083023c0(uVar4,uVar5,*param_1,&local_10,&lStack_8,&local_14);
            FUN_ffffff8008302b58(uVar4,uVar5,*param_1,&local_10,&lStack_8,&local_14);
            lVar10 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1338,0x24080c0,0x90);
            *(long *)(lVar15 + -0x7ff7535b80 + lVar14) = lVar10;
            uVar3 = _DAT_ffffff8008ab1338;
            if (lVar10 == 0) {
              FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_de_enhance_init_ffffff80086db778,0x242);
              FUN_ffffff80080fcfec(&DAT_ffffff80087af7c8,uVar4,uVar5);
              FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_de_enhance_init_ffffff80086db778,0x244);
              FUN_ffffff80080fcfec(&LAB_ffffff80087af7f8,0x90);
              return 0xffffffff;
            }
            *(undefined4 *)(lVar10 + 0x2c) = 0xff;
            *(undefined4 *)(lVar10 + 0x4c) = 0xff;
            *(undefined4 *)(lVar10 + 0x6c) = 0xff;
            *(undefined4 *)(lVar10 + 0x8c) = 0xff;
            lVar10 = FUN_ffffff8008150a88(uVar3,0x24080c0,0x98);
            *(long *)(lVar15 + -0x7ff7535bb0 + lVar14) = lVar10;
            if (lVar10 == 0) {
              FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_de_enhance_init_ffffff80086db778,0x24f);
              FUN_ffffff80080fcfec(&DAT_ffffff80087af808,uVar4,uVar5);
              FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_de_enhance_init_ffffff80086db778,0x251);
              FUN_ffffff80080fcfec(&LAB_ffffff80087af7f8,0x98);
              return 0xffffffff;
            }
            lVar10 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,4);
            *(long *)(lVar15 + -0x7ff7535b50 + lVar14) = lVar10;
            puVar8 = _DAT_ffffff8008aca448;
            if (lVar10 == 0) {
              FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_de_enhance_init_ffffff80086db778,0x25a);
              FUN_ffffff80080fcfec(&DAT_ffffff80087af830,uVar4,uVar5);
              FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_de_enhance_init_ffffff80086db778,0x25c);
              FUN_ffffff80080fcfec(&LAB_ffffff80087af7f8,4);
              return 0xffffffff;
            }
            uVar5 = uVar5 + 1;
            puVar12 = puVar12 + 3;
            plVar1 = (long *)(lVar15 + -0x7ff7535bb0 + lVar14);
            lVar14 = lVar14 + 8;
            *(uint *)(*plVar1 + 0x34) = _DAT_ffffff8008aca448[lVar9 * 3 + lVar13 + 9];
          } while (uVar5 < puVar8[lVar9 + 1]);
        }
        uVar4 = uVar4 + 1;
        lVar15 = lVar15 + 0x18;
        local_40 = local_40 + 9;
      } while (uVar4 < *puVar8);
    }
  }
  return 0;
}

