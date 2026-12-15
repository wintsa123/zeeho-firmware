// 功能：功能未能确认；可见将 0 写入 DAT_ffffff80089c0be0 的操作。
// rea decompile_all
// name: FUN_ffffff800851ac78
// address: 0xffffff800851ac78
// body: available
// range: 0xffffff800851ac78-0xffffff800851aef3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff800851ac78(void)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  long lVar4;
  ulong uVar5;
  
  FUN_ffffff8008014090();
  DAT_ffffff80089c0be0 = 0;
  puVar3 = &DAT_ffffff80089bc800;
  do {
    *puVar3 = 0;
    puVar1 = puVar3 + 2;
    puVar3[1] = 0;
    puVar3 = puVar1;
  } while (puVar1 != (undefined2 *)&DAT_ffffff80089bd800);
  iVar2 = 8;
  if (DAT_ffffff80089c0be4 == 0) {
    if (DAT_ffffff80089be7f8 < 0x100001) {
      if (DAT_ffffff80089be7f8 < 0x40001) {
        uVar5 = DAT_ffffff80089be7f8 >> 5 & 0x7fffffffffff;
        if (uVar5 < 0x20) {
          iVar2 = 4;
          DAT_ffffff80089c0be4 = 0x20;
        }
        else {
          DAT_ffffff80089c0be4 = (int)uVar5;
          iVar2 = 4;
        }
      }
      else {
        iVar2 = 4;
        DAT_ffffff80089c0be4 = 0x4000;
      }
    }
    else {
      iVar2 = 4;
      DAT_ffffff80089c0be4 = 0x10000;
    }
  }
  DAT_ffffff80089c0bc0 = FUN_ffffff8008517d50(&DAT_ffffff80089c0be4,1);
  if (DAT_ffffff80089c0bc0 == 0) {
    iVar2 = -0xc;
  }
  else {
    DAT_ffffff80089c0be8 = DAT_ffffff80089c0be4 * iVar2;
    iVar2 = -0xc;
    DAT_ffffff80089c0bd8 = FUN_ffffff8008127c68(s_nf_conntrack_ffffff80087e5b48,0xf8,0,0x82000,0);
    if (DAT_ffffff80089c0bd8 != 0) {
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087e5b60,s_0_5_0_ffffff80087e5b58,DAT_ffffff80089c0be4,
                 DAT_ffffff80089c0be8);
      iVar2 = FUN_ffffff800851d138();
      if (-1 < iVar2) {
        iVar2 = FUN_ffffff80085211d8();
        if (-1 < iVar2) {
          iVar2 = FUN_ffffff800851e0c8();
          if (-1 < iVar2) {
            iVar2 = FUN_ffffff8008521878();
            if (-1 < iVar2) {
              iVar2 = FUN_ffffff800851ebe0();
              if (-1 < iVar2) {
                iVar2 = -1;
                while (iVar2 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(iVar2 + 1)),
                      iVar2 < DAT_ffffff80089bda00) {
                  lVar4 = (&DAT_ffffff80089be8c8)[iVar2];
                  *(undefined **)(&DAT_ffffff8008982e08 + lVar4) = &DAT_ffffff8008a6a400;
                  *(undefined4 *)(&DAT_ffffff8008982d78 + lVar4) = 1;
                }
                FUN_ffffff8008517c30(0x1008);
                _DAT_ffffff8008ad82d8 = &DAT_ffffff8008ad82d0;
                _DAT_ffffff8008ad82e0 = FUN_ffffff80085192b8;
                _DAT_ffffff8008ad82d0 = &DAT_ffffff8008ad82d0;
                _DAT_ffffff8008ad82c8 = 0xfffffffe0;
                FUN_ffffff80080921b8(0xffffff8008ad82e8,0x200000,0,0);
                DAT_ffffff8008ad832c = 0;
                _DAT_ffffff8008ad8300 = FUN_ffffff800803c040;
                _DAT_ffffff8008ad8308 = &DAT_ffffff8008ad82c8;
                _DAT_ffffff8008ad8330 = 0xfa;
                FUN_ffffff800803c1d0(4,DAT_ffffff80089bd918,&DAT_ffffff8008ad82c8,0xfa);
                return 0;
              }
              FUN_ffffff80085218a0();
            }
            FUN_ffffff800851e148();
          }
          FUN_ffffff8008521228();
        }
        FUN_ffffff800851d1f0();
      }
      FUN_ffffff8008127258(DAT_ffffff80089c0bd8);
    }
    FUN_ffffff8008517cc0(DAT_ffffff80089c0bc0,DAT_ffffff80089c0be4);
  }
  return iVar2;
}

