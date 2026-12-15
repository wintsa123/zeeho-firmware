// 功能：功能未能确认；可见将 0xc4000001 写入 _DAT_ffffff8008ad4ab8 的操作。
// rea decompile_all
// name: FUN_ffffff8008879a44
// address: 0xffffff8008879a44
// body: available
// range: 0xffffff8008879a44-0xffffff8008879d0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff8008879a44(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  undefined2 uVar6;
  long lVar7;
  
  iVar2 = FUN_ffffff8008483a94();
  if (iVar2 == 0) {
    uVar3 = (*_DAT_ffffff8008ad4ab0)(0x84000000,0,0,0);
    uVar1 = uVar3 >> 0x10;
    FUN_ffffff80080fcfec(&DAT_ffffff80087d9d90,uVar1,uVar3 & 0xffff);
    if (uVar1 == 0 && (uVar3 & 0xffff) < 2) {
      iVar2 = -0x16;
      FUN_ffffff80080fcfec(&DAT_ffffff80087d9dc0);
    }
    else {
      FUN_ffffff80080fcfec(&DAT_ffffff80087d9df0);
      _DAT_ffffff8008ad4ab8 = 0xc4000001;
      _DAT_ffffff8008ad4ac0 = 0x84000002;
      _DAT_ffffff8008ad4ac8 = FUN_ffffff800846a470;
      _DAT_ffffff8008ad4ad0 = FUN_ffffff800846a4a8;
      _DAT_ffffff8008ad4ad8 = FUN_ffffff800846a510;
      _DAT_ffffff8008ad4abc = 0xc4000003;
      _DAT_ffffff8008ad4af0 = FUN_ffffff800846a648;
      _DAT_ffffff8008ad4ac4 = 0xc4000005;
      _DAT_ffffff8008ad4ae0 = FUN_ffffff800846a578;
      _DAT_ffffff8008ad4ae8 = FUN_ffffff800846a5e0;
      _DAT_ffffff8008ad4af8 = FUN_ffffff800846a690;
      _DAT_ffffff8008a9f0b8 = FUN_ffffff800846a700;
      _DAT_ffffff8008a9f0c0 = FUN_ffffff800846a6c8;
      uVar3 = FUN_ffffff800846a690();
      if (uVar3 == 2) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087d9e20,2);
      }
      else if (uVar3 == 0xffffffff) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087d9e50,0xffffffff);
      }
      else if (uVar3 < 2) {
        uVar5 = (*_DAT_ffffff8008ad4ab0)(0xc4000007,0,0,0);
        if ((uVar5 & 0xffffff00ff000000) == 0) {
          lVar7 = 0;
          do {
            DAT_ffffff8008a65a38 = (int)lVar7;
            lVar7 = lVar7 + 1;
            if (DAT_ffffff80089bda00 <= DAT_ffffff8008a65a38) {
              DAT_ffffff8008a65a38 = -0x16;
              break;
            }
          } while (uVar5 != *(ulong *)(&DAT_ffffff80089c69f0 + lVar7 * 8));
          if (DAT_ffffff8008a65a38 < 0) {
            DAT_ffffff8008a65a38 = -1;
          }
          FUN_ffffff80080fcfec(&DAT_ffffff80087d9f00);
        }
        else {
          FUN_ffffff80080fcfec(&DAT_ffffff80087d9eb8);
        }
      }
      else {
        FUN_ffffff80080fcfec(&DAT_ffffff80087d9e80,uVar3);
      }
      if (uVar1 != 0) {
        iVar4 = FUN_ffffff8008879a14(0x80000000);
        if ((iVar4 == -1) || (iVar4 = (*_DAT_ffffff8008ad4ab0)(0x80000000,0,0,0), iVar4 != 0x10001))
        {
          uVar6 = 0;
        }
        else {
          _DAT_ffffff8008ad4b04 = 1;
          uVar6 = 1;
        }
        FUN_ffffff80080fcfec(&DAT_ffffff80087d9f38,1,uVar6);
        iVar4 = FUN_ffffff8008879a14(_DAT_ffffff8008ad4ab8);
        if (iVar4 != -1) {
          _DAT_ffffff8008ad4b08 = iVar4;
        }
        iVar4 = FUN_ffffff8008879a14(0xc400000e);
        if (iVar4 != -1) {
          FUN_ffffff8008075fa8(&DAT_ffffff80086fb780);
        }
      }
    }
  }
  return iVar2;
}

