// 功能：功能未能确认；可见将 0xe 写入 DAT_ffffff8008ad1d11 的操作。
// rea decompile_all
// name: FUN_ffffff80083d6200
// address: 0xffffff80083d6200
// body: available
// range: 0xffffff80083d6200-0xffffff80083d66a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined8 FUN_ffffff80083d6200(int param_1,long param_2)

{
  bool bVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  uint uVar11;
  long lVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint local_24;
  uint local_4;
  
  FUN_ffffff8008014090();
  FUN_ffffff80083d5470(&local_4,0);
  if (_DAT_ffffff8008ad1d28 == 0) {
    DAT_ffffff8008ad1d10 = '\0';
    DAT_ffffff8008ad1d11 = 0xe;
    _DAT_ffffff8008ad1d2c = 0x80;
    _DAT_ffffff8008ad1d08 = -0x7ff752e9b0;
    iVar4 = _DAT_ffffff8008ad1b10 >> 10;
    iVar13 = (0x50 - (uint)(byte)(&DAT_ffffff80086f3e00)[_DAT_ffffff8008ad1b58]) * 0xe;
    iVar3 = iVar13 + 7;
    if (-1 < iVar13) {
      iVar3 = iVar13;
    }
    iVar3 = iVar3 >> 3;
    if ((iVar4 + -1 < 1) || (iVar13 = iVar3 * (iVar4 + -1), iVar13 < 0x400)) {
      iVar14 = 1;
    }
    else {
      iVar14 = 1;
      iVar13 = iVar13 - iVar3;
      do {
        iVar14 = iVar14 + 1;
        if (iVar4 == iVar14) {
          iVar14 = iVar4;
          break;
        }
        bVar1 = iVar14 * 0x400 <= iVar13;
        iVar13 = iVar13 - iVar3;
      } while (bVar1);
    }
    _DAT_ffffff8008ad1d14 = (iVar4 - iVar14) * 0x400;
    _DAT_ffffff8008ad1d28 = 1;
    _DAT_ffffff8008ad1d34 = local_4;
    _DAT_ffffff8008ad1d38 = 0;
    _DAT_ffffff8008ad1d20 = 0xffffffff010300ff;
    FUN_ffffff80080fcfec(&DAT_ffffff80087c5090,&DAT_ffffff80087c5088);
    FUN_ffffff80080fcfec(&DAT_ffffff80087c50c0,DAT_ffffff8008ad1d11);
    FUN_ffffff80080fcfec(&DAT_ffffff80087c50f0,_DAT_ffffff8008ad1d14);
    FUN_ffffff80080fcfec(&DAT_ffffff80087c5120,_DAT_ffffff8008ad1d34);
  }
  if (DAT_ffffff8008ad1d10 != '\0') {
    FUN_ffffff80080fcfec(&DAT_ffffff80087c5228,s_rawnand_mtd_download_boot0_ffffff80086f3e90);
    return 0xffffffea;
  }
  local_24 = 0;
  local_4 = 0;
  FUN_ffffff80083d5470(&local_4,0);
  if (local_4 != 0) {
    do {
      while( true ) {
        iVar4 = _DAT_ffffff8008ad1d14;
        lVar7 = _DAT_ffffff8008ad1d08;
        uVar5 = *(uint *)(_DAT_ffffff8008ad1d08 + 0x4f4);
        lVar10 = FUN_ffffff8008150d68((long)*(int *)(_DAT_ffffff8008ad1d08 + 0x4c0),0x24080c0);
        if (lVar10 != 0) break;
        FUN_ffffff80080fcfec(&DAT_ffffff80087c5268,s_rawslcnand_write_boot0_one_ffffff80086f3e70);
LAB_ffffff80083d6284:
        local_24 = local_24 + 1;
        if (local_4 <= local_24) {
          _DAT_ffffff8008ad1d28 = 0;
          _DAT_ffffff8008ad1d38 = 0;
          return 0;
        }
      }
      iVar3 = (int)_DAT_ffffff8008ad1d2c >> (*(uint *)(lVar7 + 0x4f4) & 0x1f);
      if ((_DAT_ffffff8008ad1d2c & *(uint *)(lVar7 + 0x4fc)) != 0) {
        iVar3 = iVar3 + 1;
      }
      iVar13 = local_24 * iVar3;
      iVar3 = iVar3 + iVar13;
      if ((int)_DAT_ffffff8008ad1d34 < iVar3) goto LAB_ffffff80083d6284;
      lVar2 = lVar7 + 0x28;
      FUN_ffffff8008681820(lVar7);
      (**(code **)(lVar7 + 0x5d8))(lVar2,0);
      if (iVar13 < iVar3) {
        uVar11 = *(uint *)(lVar7 + 0x4f4);
        iVar6 = 1 << (ulong)(uVar5 & 0x1f);
        iVar14 = 0;
        lVar12 = param_2;
        do {
          iVar15 = iVar13 << (ulong)(uVar11 & 0x1f);
          iVar8 = (**(code **)(lVar7 + 0x618))(lVar2,iVar15);
          if (iVar8 != 0) {
            FUN_ffffff80080fcfec
                      (&DAT_ffffff80087c52a8,s_rawslcnand_write_boot0_one_ffffff80086f3e70,iVar13,
                       local_24);
            FUN_ffffff80080fcfec
                      (&DAT_ffffff80087c52f8,s_rawslcnand_write_boot0_one_ffffff80086f3e70,local_24)
            ;
            (**(code **)(lVar7 + 0x5d8))(lVar2,0xffffffff);
            FUN_ffffff8008681908(lVar7);
            goto LAB_ffffff80083d6408;
          }
          uVar11 = *(uint *)(lVar7 + 0x4f4);
          if (iVar15 < (iVar13 << (ulong)(uVar11 & 0x1f)) + iVar6) {
            do {
              iVar14 = iVar14 + 0x400;
              FUN_ffffff8008270300(lVar10,lVar12,0x400);
              iVar9 = (**(code **)(lVar7 + 0x658))
                                (lVar2,lVar7,lVar10,iVar4,&DAT_ffffff8008ad1d20,8,iVar15);
              iVar8 = _DAT_ffffff8008ad1d38;
              if (iVar9 != 0) {
                FUN_ffffff80080fcfec
                          (&DAT_ffffff80087c5330,s_rawslcnand_write_boot0_one_ffffff80086f3e70,
                           iVar15);
                (**(code **)(lVar7 + 0x5d8))(lVar2,0xffffffff);
                FUN_ffffff8008681908(lVar7);
                goto LAB_ffffff80083d6408;
              }
              lVar12 = (long)iVar14;
              if (param_1 == iVar14) {
                iVar14 = 0;
                _DAT_ffffff8008ad1d38 = _DAT_ffffff8008ad1d38 + 1;
                FUN_ffffff80080fcfec(&DAT_ffffff80087c5370,iVar8);
                lVar12 = 0;
              }
              uVar11 = *(uint *)(lVar7 + 0x4f4);
              iVar15 = iVar15 + 1;
              lVar12 = param_2 + lVar12;
            } while (iVar15 < (iVar13 << (ulong)(uVar11 & 0x1f)) + iVar6);
          }
          iVar13 = iVar13 + 1;
        } while (iVar3 != iVar13);
      }
      (**(code **)(lVar7 + 0x5d8))(lVar2,0xffffffff);
      FUN_ffffff8008681908(lVar7);
LAB_ffffff80083d6408:
      local_24 = local_24 + 1;
    } while (local_24 < local_4);
  }
  _DAT_ffffff8008ad1d28 = 0;
  _DAT_ffffff8008ad1d38 = 0;
  return 0;
}

