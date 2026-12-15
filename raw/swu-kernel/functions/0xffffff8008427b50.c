// 功能：功能未能确认；可见将 1 写入 puVar12 偏移 8 处的操作。
// rea decompile_all
// name: FUN_ffffff8008427b50
// address: 0xffffff8008427b50
// body: available
// range: 0xffffff8008427b50-0xffffff8008427c33 inclusive
// range: 0xffffff8008427c38-0xffffff8008427d53 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008427b50(undefined8 param_1,undefined8 param_2,undefined8 *param_3,long param_4)

{
  byte bVar1;
  int iVar2;
  undefined8 uVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  int iVar11;
  undefined8 *puVar12;
  int iVar13;
  long lVar14;
  undefined8 *puVar15;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined7 local_10;
  undefined1 uStack_9;
  undefined7 uStack_8;
  undefined1 uStack_1;
  
  FUN_ffffff8008014090();
  pcVar6 = (char *)&DAT_ffffff8008a5f2d8;
  do {
    pcVar6[0x40] = '\0';
    pcVar6[0x44] = -1;
    pcVar6[0x45] = -1;
    pcVar6[0x46] = -1;
    pcVar6[0x47] = -1;
    pcVar6[0] = '\0';
    pcVar6[1] = '\0';
    pcVar6[2] = '\0';
    pcVar6[3] = '\0';
    pcVar6[4] = '\0';
    pcVar6[5] = '\0';
    pcVar6[6] = '\0';
    pcVar6[7] = '\0';
    pcVar6[8] = '\0';
    pcVar6[9] = '\0';
    pcVar6[10] = '\0';
    pcVar6[0xb] = '\0';
    pcVar6[0xc] = '\0';
    pcVar6[0xd] = '\0';
    pcVar6[0xe] = '\0';
    pcVar6[0xf] = '\0';
    pcVar6[0x10] = '\0';
    pcVar6[0x11] = '\0';
    pcVar6[0x12] = '\0';
    pcVar6[0x13] = '\0';
    pcVar6[0x14] = '\0';
    pcVar6[0x15] = '\0';
    pcVar6[0x16] = '\0';
    pcVar6[0x17] = '\0';
    pcVar6[0x18] = '\0';
    pcVar6[0x19] = '\0';
    pcVar6[0x1a] = '\0';
    pcVar6[0x1b] = '\0';
    pcVar6[0x1c] = '\0';
    pcVar6[0x1d] = '\0';
    pcVar6[0x1e] = '\0';
    pcVar6[0x1f] = '\0';
    pcVar6[0x20] = '\0';
    pcVar6[0x21] = '\0';
    pcVar6[0x22] = '\0';
    pcVar6[0x23] = '\0';
    pcVar6[0x24] = '\0';
    pcVar6[0x25] = '\0';
    pcVar6[0x26] = '\0';
    pcVar6[0x27] = '\0';
    pcVar6[0x28] = '\0';
    pcVar6[0x29] = '\0';
    pcVar6[0x2a] = '\0';
    pcVar6[0x2b] = '\0';
    pcVar6[0x2c] = '\0';
    pcVar6[0x2d] = '\0';
    pcVar6[0x2e] = '\0';
    pcVar6[0x2f] = '\0';
    pcVar6[0x30] = '\0';
    pcVar6[0x31] = '\0';
    pcVar6[0x32] = '\0';
    pcVar6[0x33] = '\0';
    pcVar6[0x34] = '\0';
    pcVar6[0x35] = '\0';
    pcVar6[0x36] = '\0';
    pcVar6[0x37] = '\0';
    pcVar6[0x38] = '\0';
    pcVar6[0x39] = '\0';
    pcVar6[0x3a] = '\0';
    pcVar6[0x3b] = '\0';
    pcVar6[0x3c] = '\0';
    pcVar6[0x3d] = '\0';
    pcVar6[0x3e] = '\0';
    pcVar6[0x3f] = '\0';
    pcVar6 = pcVar6 + 0x48;
  } while (pcVar6 != s_Launcher_ffffff8008a5f518);
  iVar13 = 0;
  puVar12 = &DAT_ffffff8008a5f2d8;
  puVar15 = param_3;
  do {
    lVar7 = FUN_ffffff8008270800(puVar15,0x2c);
    if (lVar7 == 0) {
      return param_4;
    }
    lVar14 = lVar7 - (long)puVar15;
    local_40 = 0;
    uStack_38 = 0;
    local_30 = 0;
    uStack_28 = 0;
    local_20 = 0;
    uStack_18 = 0;
    local_10 = 0;
    uStack_9 = 0;
    uStack_8 = 0;
    uStack_1 = 0;
    if (lVar14 < 0x40) {
      FUN_ffffff8008270300(&local_40,puVar15,lVar14);
      uVar9 = (uint)(byte)local_40;
      uVar8 = (uint)(byte)local_40;
      uVar4 = (uint)(byte)local_40;
      if (((byte)(&DAT_ffffff80086be430)[(int)uVar8] >> 5 & 1) == 0) goto LAB_ffffff8008427d14;
LAB_ffffff8008427c20:
      uVar9 = uVar4;
      if (lVar14 < 1) goto LAB_ffffff8008427d14;
      lVar10 = 1;
      while( true ) {
        bVar1 = *(byte *)((long)&local_40 + lVar10);
        uVar9 = (uint)bVar1;
        iVar5 = (int)lVar10;
        if ((((byte)(&DAT_ffffff80086be430)[(int)(uint)bVar1] >> 5 & 1) == 0) ||
           (lVar14 + 1 == lVar10 + 1)) break;
        lVar10 = lVar10 + 1;
      }
    }
    else {
      local_40 = *puVar15;
      uVar3 = local_40;
      uStack_38 = puVar15[1];
      local_30 = puVar15[2];
      uStack_28 = puVar15[3];
      local_20 = puVar15[4];
      uStack_18 = puVar15[5];
      local_10 = (undefined7)puVar15[6];
      uStack_9 = (undefined1)*(undefined8 *)((long)puVar15 + 0x37);
      uStack_8 = (undefined7)((ulong)*(undefined8 *)((long)puVar15 + 0x37) >> 8);
      local_40._0_1_ = (byte)*puVar15;
      uVar9 = (uint)(byte)local_40;
      uVar8 = (uint)(byte)local_40;
      uVar4 = uVar9;
      local_40 = uVar3;
      if (((byte)(&DAT_ffffff80086be430)[(int)uVar8] >> 5 & 1) != 0) goto LAB_ffffff8008427c20;
LAB_ffffff8008427d14:
      lVar10 = 0;
      iVar5 = 0;
    }
    iVar2 = (int)lVar14 - (int)lVar10;
    iVar11 = 0;
    lVar14 = (long)&local_40 + (long)iVar5;
    while (uVar9 - 0x30 < 10) {
      iVar11 = iVar11 + 1;
      uVar9 = (uint)*(byte *)(lVar14 + iVar11);
    }
    if (iVar11 < iVar2) {
      FUN_ffffff8008270300(puVar12,lVar14,(long)iVar2);
      FUN_ffffff80080fcfec(s_input_procname__s_ffffff80087cf4f0,puVar12);
    }
    else {
      iVar5 = FUN_ffffff800828a720(lVar14,0,(long)puVar12 + 0x44);
      if (iVar5 < 0) {
        FUN_ffffff80080fcfec(s_kstrtouint_error__d__ffffff80087cf4d8,iVar5);
      }
    }
    puVar15 = (undefined8 *)(lVar7 + 1);
    iVar13 = iVar13 + 1;
    *(undefined1 *)(puVar12 + 8) = 1;
    puVar12 = puVar12 + 9;
    if ((undefined8 *)((long)param_3 + param_4) < puVar15 || iVar13 == 8) {
      return param_4;
    }
  } while( true );
}

