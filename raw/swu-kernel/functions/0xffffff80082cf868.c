// 功能：功能未能确认；可见将 1 写入 lVar6 偏移 0x3c 处的操作。
// rea decompile_all
// name: FUN_ffffff80082cf868
// address: 0xffffff80082cf868
// body: available
// range: 0xffffff80082cf868-0xffffff80082cfb53 inclusive
// range: 0xffffff80082cfb58-0xffffff80082cfb63 inclusive
// range: 0xffffff80082cfb68-0xffffff80082cfb73 inclusive
// range: 0xffffff80082cfb78-0xffffff80082cfc2b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80082cf868(long param_1)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  long lVar6;
  int *piVar7;
  char *pcVar8;
  char *pcVar9;
  int *piVar10;
  undefined8 *puVar11;
  long lVar12;
  char *pcVar13;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined4 local_8;
  
  FUN_ffffff8008014090();
  if (param_1 == 0) {
    FUN_ffffff80082cc178();
  }
  else {
    lVar12 = *(long *)(param_1 + 0xd0);
    if (lVar12 != 0) {
      lVar6 = *(long *)(param_1 + 0x40);
      if (lVar6 == 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_lcd_sw_enable_ffffff80086cc340,0x847);
        FUN_ffffff80080fcfec(&DAT_ffffff80087ad750);
        return 0xffffffff;
      }
      FUN_ffffff80082cc2b8(param_1);
      FUN_ffffff80082cf760(param_1);
      if (*(code **)(lVar6 + 0x68) != (code *)0x0) {
        (**(code **)(lVar6 + 0x68))(lVar6);
      }
      iVar3 = FUN_ffffff80082cdf40(param_1);
      if (iVar3 != 0) {
        return 0xffffffff;
      }
      iVar3 = FUN_ffffff80082ce3e8(param_1);
      if (iVar3 != 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_lcd_sw_enable_ffffff80086cc340,0x855);
        FUN_ffffff80080fcfec(&DAT_ffffff80087ad760,iVar3);
      }
      pcVar8 = (char *)(lVar12 + 0x13e8);
      piVar10 = (int *)(lVar12 + 0x13d8);
      do {
        iVar3 = *piVar10;
        piVar10 = piVar10 + 1;
        if (iVar3 == 1) {
          FUN_ffffff80082c82b8(pcVar8);
        }
        pcVar8 = pcVar8 + 0x20;
      } while (pcVar8 != (char *)(lVar12 + 0x1468));
      piVar10 = (int *)(lVar12 + 0x1348);
      piVar7 = (int *)(lVar12 + 0x1358);
      do {
        iVar3 = *piVar10;
        piVar10 = piVar10 + 1;
        if (iVar3 == 1) {
          FUN_ffffff80082c82b8(piVar7);
        }
        piVar7 = piVar7 + 8;
      } while ((int *)(lVar12 + 0x13d8) != piVar7);
      pcVar2 = (char *)(lVar12 + 0x1670);
      pcVar13 = (char *)(lVar12 + 0x16d0);
      pcVar8 = pcVar2;
      do {
        if ((*pcVar8 != '\0') &&
           (iVar3 = FUN_ffffff8008270830(pcVar8,&LAB_ffffff800878b3c8), iVar3 != 0)) {
          FUN_ffffff80082c82b8(pcVar8);
        }
        pcVar8 = pcVar8 + 0x20;
      } while (pcVar8 != pcVar13);
      pcVar8 = (char *)(lVar12 + 0x1650);
      pcVar9 = (char *)(lVar12 + 0x1468);
      puVar11 = (undefined8 *)(lVar12 + 0x1470);
      do {
        while( true ) {
          pcVar8[0] = '\0';
          pcVar8[1] = '\0';
          pcVar8[2] = '\0';
          pcVar8[3] = '\0';
          if (*pcVar9 == '\0') break;
          local_40 = *puVar11;
          uStack_38 = puVar11[1];
          pcVar1 = pcVar8 + 4;
          local_30 = puVar11[2];
          uStack_28 = puVar11[3];
          local_20 = puVar11[4];
          uStack_18 = puVar11[5];
          local_10 = puVar11[6];
          local_8 = *(undefined4 *)(puVar11 + 7);
          uVar4 = FUN_ffffff80082c7e00(&local_40,1);
          *(undefined4 *)pcVar8 = uVar4;
          pcVar8 = pcVar1;
          pcVar9 = pcVar9 + 1;
          puVar11 = (undefined8 *)((long)puVar11 + 0x3c);
          if (pcVar2 == pcVar1) goto LAB_ffffff80082cfa00;
        }
        pcVar8 = pcVar8 + 4;
        puVar11 = (undefined8 *)((long)puVar11 + 0x3c);
        pcVar9 = pcVar9 + 1;
      } while (pcVar2 != pcVar8);
LAB_ffffff80082cfa00:
      do {
        if ((*pcVar13 != '\0') &&
           (iVar3 = FUN_ffffff8008270830(pcVar13,&LAB_ffffff800878b3c8), iVar3 != 0)) {
          FUN_ffffff80082c82b8(pcVar13);
        }
        pcVar13 = pcVar13 + 0x20;
      } while (pcVar13 != (char *)(lVar12 + 0x1730));
      if (*(char *)(lVar12 + 0x12e5) != '\0') {
        if (*(char *)(lVar12 + 0x1328) != '\0') {
          iVar3 = FUN_ffffff8008270830(lVar12 + 0x1328,&LAB_ffffff800878b3c8);
          if (iVar3 != 0) {
            FUN_ffffff80082c82b8(lVar12 + 0x1328);
          }
        }
        uVar4 = FUN_ffffff80082c7e00(lVar12 + 0x12e8,1);
        *(undefined4 *)(lVar12 + 0x1324) = uVar4;
      }
      if ((*(int *)(lVar12 + 0x188) != 0) && (lVar6 = *(long *)(lVar12 + 0x1958), lVar6 != 0)) {
        *(undefined4 *)(lVar6 + 0x30) = *(undefined4 *)(lVar12 + 0x1968);
        *(undefined4 *)(lVar6 + 0x34) = *(undefined4 *)(lVar12 + 0x196c);
        FUN_ffffff80082c8cb0(*(undefined8 *)(lVar12 + 0x1958),*(undefined4 *)(lVar12 + 0x1964));
        *(undefined1 *)(lVar6 + 0x3c) = 1;
      }
      uVar5 = FUN_ffffff8008683c10(&DAT_ffffff8008ac1f80);
      *(undefined4 *)(lVar12 + 0x1930) = 1;
      *(undefined1 *)(lVar12 + 0x1920) = 0;
      *(undefined4 *)(lVar12 + 0x1938) = 1;
      *(undefined1 *)(lVar12 + 0x1922) = 1;
      FUN_ffffff8008684008(&DAT_ffffff8008ac1f80,uVar5);
      FUN_ffffff8008305d48(*(undefined4 *)(param_1 + 0x34),0xf,lVar12 + 0xf0);
      FUN_ffffff80082c8528(*(undefined4 *)(lVar12 + 0x1924),0,FUN_ffffff80082cdd88,param_1,0,0);
      FUN_ffffff80082c8600(*(undefined4 *)(lVar12 + 0x1924));
      FUN_ffffff8008305cf8(*(undefined4 *)(param_1 + 0x34),0xf,lVar12 + 0xf0);
      return 0;
    }
  }
  FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_lcd_sw_enable_ffffff80086cc340,0x841);
  FUN_ffffff80080fcfec(&DAT_ffffff80087acfb0);
  return 0xffffffff;
}

