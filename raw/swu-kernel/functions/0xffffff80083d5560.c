// 功能：功能未能确认；函数体调用了 FUN_ffffff8008150d68、FUN_ffffff80080fcfec。
// rea decompile_all
// name: FUN_ffffff80083d5560
// address: 0xffffff80083d5560
// body: available
// range: 0xffffff80083d5560-0xffffff80083d5843 inclusive
// range: 0xffffff80083d5848-0xffffff80083d5a4b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff80083d5560(uint param_1,long param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  long lVar13;
  uint uVar14;
  uint uVar15;
  long lVar16;
  undefined1 auStack_160 [128];
  int local_6c;
  uint local_8;
  uint local_4;
  
  FUN_ffffff8008014090();
  iVar12 = _DAT_ffffff8008ad1b54;
  if (_DAT_ffffff8008ad1ac8 == 0) {
    lVar2 = -((long)_DAT_ffffff8008ad1b54 + 0xfU & 0xfffffffffffffff0);
    iVar1 = 1 << (ulong)(_DAT_ffffff8008ad1b44 & 0x1f);
    local_8 = 0;
    local_4 = 0;
    lVar8 = FUN_ffffff8008150d68((long)(int)_DAT_ffffff8008ad1b10,0x24080c0);
    if (lVar8 == 0) {
      iVar12 = -0xc;
      FUN_ffffff80080fcfec(&DAT_ffffff80087c4d40,s_rawslcnand_mtd_download_uboot_ffffff80086f3d48);
    }
    else {
      auStack_160[lVar2 + 0x83] = 1;
      auStack_160[lVar2 + 0x81] = 0;
      auStack_160[lVar2 + 0x80] = 0xff;
      auStack_160[lVar2 + 0x82] = 3;
      FUN_ffffff8008270600(auStack_160 + lVar2 + 0x84,0xff,(long)(iVar12 + -4));
      FUN_ffffff80083d5470(&local_8,&local_4);
      FUN_ffffff80080fcfec(&DAT_ffffff80087c4d80,param_1,local_8,local_4);
      FUN_ffffff8008681820(0xffffff8008ad1650);
      (*_DAT_ffffff8008ad1c28)(0xffffff8008ad1678,0);
      if (local_8 < local_4) {
        uVar15 = 0;
        local_6c = 0;
        bVar4 = false;
        lVar13 = param_2;
        uVar14 = local_8;
        do {
          iVar5 = (*_DAT_ffffff8008ad1c40)(0xffffff8008ad1678,uVar14);
          if (iVar5 == 0) {
            iVar5 = (*_DAT_ffffff8008ad1c68)
                              (0xffffff8008ad1678,uVar14 << (ulong)(_DAT_ffffff8008ad1b44 & 0x1f));
            if (iVar5 == 0) {
              if (uVar15 == 0) {
                lVar13 = param_2;
              }
              iVar5 = uVar14 << (ulong)(_DAT_ffffff8008ad1b44 & 0x1f);
              if (iVar5 < iVar1 + iVar5) {
                lVar9 = (long)(int)_DAT_ffffff8008ad1b10;
                uVar10 = _DAT_ffffff8008ad1b10;
                do {
                  FUN_ffffff8008270300(lVar8,lVar13,lVar9);
                  iVar6 = (*_DAT_ffffff8008ad1c78)
                                    (0xffffff8008ad1678,0xffffff8008ad1650,lVar8,uVar10,
                                     auStack_160 + lVar2 + 0x80,iVar12,iVar5);
                  if (iVar6 != 0) {
                    FUN_ffffff80080fcfec
                              (&DAT_ffffff80087c3a20,
                               s_rawslcnand_mtd_download_uboot_ffffff80086f3d48,iVar5);
                    bVar4 = true;
                  }
                  uVar10 = _DAT_ffffff8008ad1b10;
                  uVar15 = uVar15 + _DAT_ffffff8008ad1b10;
                  lVar9 = (long)(int)_DAT_ffffff8008ad1b10;
                  lVar13 = lVar13 + lVar9;
                  if (param_1 - uVar15 < _DAT_ffffff8008ad1b10) {
                    if (param_1 != uVar15) {
                      FUN_ffffff8008270300(lVar8,lVar13);
                      lVar13 = lVar8;
                      goto LAB_ffffff80083d5920;
                    }
LAB_ffffff80083d5778:
                    iVar6 = _DAT_ffffff8008ad1b54;
                    uVar15 = iVar5 + 1;
                    lVar16 = (long)_DAT_ffffff8008ad1b54;
                    lVar3 = -(lVar16 + 0xfU & 0xfffffffffffffff0);
                    iVar5 = ((int)uVar15 >> (_DAT_ffffff8008ad1b44 & 0x1f)) + 1 <<
                            (ulong)(_DAT_ffffff8008ad1b44 & 0x1f);
                    lVar9 = FUN_ffffff8008150d68(lVar9,0x24080c0);
                    uVar10 = _DAT_ffffff8008ad1b10;
                    if (lVar9 == 0) {
                      FUN_ffffff80080fcfec
                                (&DAT_ffffff80087c4e38,
                                 s_rawnand_mtd_download_uboot_fill__ffffff80086f3d68);
                    }
                    else {
                      FUN_ffffff8008270600(lVar9,0x55,(long)(int)_DAT_ffffff8008ad1b10);
                      FUN_ffffff8008270600(auStack_160 + lVar3 + lVar2 + 0x80,0xa5,lVar16);
                      auStack_160[lVar3 + lVar2 + 0x80] = 0xff;
                      if ((int)uVar15 < iVar5) {
                        uVar11 = uVar15;
                        while( true ) {
                          iVar7 = (*_DAT_ffffff8008ad1c78)
                                            (0xffffff8008ad1678,0xffffff8008ad1650,lVar9,uVar10,
                                             auStack_160 + lVar3 + lVar2 + 0x80,iVar6,uVar11);
                          if (iVar7 != 0) {
                            FUN_ffffff80080fcfec
                                      (&DAT_ffffff80087c4e80,
                                       s_rawnand_mtd_download_uboot_fill__ffffff80086f3d68,
                                       (int)uVar15 >> (_DAT_ffffff8008ad1b44 & 0x1f),
                                       uVar15 & _DAT_ffffff8008ad1b4c,uVar15);
                          }
                          if (iVar5 <= (int)(uVar11 + 1)) break;
                          uVar10 = _DAT_ffffff8008ad1b10;
                          uVar11 = uVar11 + 1;
                        }
                      }
                      FUN_ffffff8008151e68(lVar9);
                    }
                    uVar15 = 0;
                    if (!bVar4) {
                      FUN_ffffff80080fcfec(&DAT_ffffff80087c4ed8,local_6c);
                      local_6c = local_6c + 1;
                      uVar15 = 0;
                    }
                    break;
                  }
LAB_ffffff80083d5920:
                  if (param_1 <= uVar15) goto LAB_ffffff80083d5778;
                  iVar5 = iVar5 + 1;
                } while (iVar5 < (int)((uVar14 << (ulong)(_DAT_ffffff8008ad1b44 & 0x1f)) + iVar1));
              }
            }
            else {
              FUN_ffffff80080fcfec
                        (&DAT_ffffff80087c4df8,s_rawslcnand_mtd_download_uboot_ffffff80086f3d48,
                         uVar14);
            }
          }
          else {
            FUN_ffffff80080fcfec
                      (&DAT_ffffff80087c4dc0,s_rawslcnand_mtd_download_uboot_ffffff80086f3d48,uVar14
                      );
          }
          uVar14 = uVar14 + 1;
        } while (uVar14 < local_4);
        iVar12 = -(uint)(local_6c == 0);
      }
      else {
        iVar12 = -1;
      }
      (*_DAT_ffffff8008ad1c28)(0xffffff8008ad1678,0xffffffff);
      FUN_ffffff8008681908(0xffffff8008ad1650);
      FUN_ffffff8008151e68(lVar8);
    }
  }
  else {
    iVar12 = -1;
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087c4f08,s_rawnand_mtd_download_uboot_ffffff80086f3da0,
               &DAT_ffffff80087c4f00);
  }
  return iVar12;
}

