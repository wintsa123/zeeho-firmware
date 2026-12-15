// 功能：功能未能确认；可见将 0 写入 DAT_ffffff8008ad0858 的操作。
// rea decompile_all
// name: FUN_ffffff800839e338
// address: 0xffffff800839e338
// body: available
// range: 0xffffff800839e338-0xffffff800839e483 inclusive
// range: 0xffffff800839e488-0xffffff800839e62f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_ffffff800839e338(long param_1,long param_2,int *param_3,undefined4 param_4,byte param_5)

{
  long lVar1;
  char *pcVar2;
  short sVar3;
  int iVar4;
  char cVar5;
  byte bVar6;
  long lVar7;
  int iVar8;
  byte local_11;
  byte local_10 [16];
  
  local_11 = param_5;
  FUN_ffffff8008014090();
  DAT_ffffff8008ad0858 = DAT_ffffff8008ad0858 + 1;
  FUN_ffffff8008270300(param_2,&DAT_ffffff8008a4b568,(long)DAT_ffffff8008a4b480);
  iVar8 = DAT_ffffff8008a4b480;
  local_10[0] = (byte)param_4;
  cVar5 = FUN_ffffff800839db20(local_10,1);
  if (cVar5 == '\0') {
    FUN_ffffff80080fcfec(&DAT_ffffff80087bb438,s_construct_one_frame_ffffff80086ec770,0x166,param_4)
    ;
  }
  else {
    FUN_ffffff8008270300(param_2 + iVar8,local_10,(long)DAT_ffffff8008a4b4a0);
    iVar8 = iVar8 + DAT_ffffff8008a4b4a0;
    if (0xf6 < DAT_ffffff8008ad0858) {
      DAT_ffffff8008ad0858 = 0;
    }
    FUN_ffffff8008270300(param_2 + iVar8,&local_11,(long)DAT_ffffff8008a4b4c0);
    iVar8 = iVar8 + DAT_ffffff8008a4b4c0;
    FUN_ffffff8008270300(param_2 + iVar8,param_1,(long)DAT_ffffff8008a4b4e0);
    if ((local_11 & 0xc) == 0) {
      bVar6 = *(byte *)(param_2 + iVar8) & 0x3f | 0x40;
    }
    else if ((local_11 & 0xc) == 4) {
      bVar6 = *(byte *)(param_2 + iVar8) & 0x3f | 0x80;
    }
    else {
      FUN_ffffff80080fcfec(&DAT_ffffff80087bb468,s_construct_one_frame_ffffff80086ec770,0x182);
      bVar6 = *(byte *)(param_2 + iVar8);
    }
    *(byte *)(param_2 + iVar8) = bVar6 | 0x30;
    iVar4 = DAT_ffffff8008a4b4e0;
    iVar8 = iVar8 + DAT_ffffff8008a4b4e0;
    lVar7 = (long)DAT_ffffff8008a4b4e0;
    FUN_ffffff8008270300(param_2 + iVar8,(short *)(param_1 + lVar7),(long)DAT_ffffff8008a4b500);
    sVar3 = *(short *)(param_1 + iVar4);
    if (sVar3 < 0x201) {
      iVar8 = iVar8 + DAT_ffffff8008a4b500;
      FUN_ffffff8008270300
                (param_2 + iVar8,param_1 + (long)DAT_ffffff8008a4b4e0 + (long)DAT_ffffff8008a4b500,
                 (long)sVar3);
      iVar8 = *(short *)(param_1 + iVar4) + iVar8;
      if (iVar8 - DAT_ffffff8008a4b480 < 1) {
        local_10[0] = 0xff;
      }
      else {
        lVar7 = 0;
        local_10[0] = 0;
        do {
          pcVar2 = (char *)(param_2 + DAT_ffffff8008a4b480 + lVar7);
          lVar7 = lVar7 + 1;
          local_10[0] = local_10[0] + *pcVar2;
        } while ((int)lVar7 < iVar8 - DAT_ffffff8008a4b480);
        local_10[0] = ~local_10[0];
      }
      FUN_ffffff8008270300(param_2 + iVar8,local_10,(long)DAT_ffffff8008a4b540);
      iVar8 = iVar8 + DAT_ffffff8008a4b540;
      FUN_ffffff8008270300(param_2 + iVar8,&DAT_ffffff8008a4b570,(long)DAT_ffffff8008a4b560);
      *param_3 = DAT_ffffff8008a4b560 + iVar8;
      return cVar5;
    }
    if (param_1 != 0) {
      iVar8 = 0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087bb490,s_construct_one_frame_ffffff80086ec770,0x194,(int)sVar3,0x200
                );
      while( true ) {
        if (DAT_ffffff8008a4b4e0 + DAT_ffffff8008a4b500 + (int)*(short *)(param_1 + lVar7) <= iVar8)
        break;
        lVar1 = (long)iVar8;
        iVar8 = iVar8 + 1;
        FUN_ffffff80080fcfec(s__02x_ffffff80087bb4c0,*(undefined1 *)(param_1 + lVar1));
      }
      FUN_ffffff80080fcfec(s_err__u_skip__u_irq__llu_vsync__u_ffffff80087aa768 + 0x30);
    }
  }
  return '\0';
}

