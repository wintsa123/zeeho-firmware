// 功能：功能未能确认；可见检测 64 位加法进位、计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff800827f1f8
// address: 0xffffff800827f1f8
// body: available
// range: 0xffffff800827f1f8-0xffffff800827f383 inclusive
// range: 0xffffff800827f388-0xffffff800827f43f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800827f1f8(byte *param_1,int param_2,int param_3,ulong *param_4,uint param_5)

{
  byte *pbVar1;
  ulong uVar2;
  byte bVar3;
  long lVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  byte *pbVar11;
  int local_c;
  int local_8;
  int local_4;
  
  local_c = 0;
  FUN_ffffff8008270600(param_4,0,((ulong)param_5 + 0x3f >> 6) << 3);
  local_8 = 0;
  local_4 = 0;
  uVar9 = 0;
  lVar4 = sp_el0;
  pbVar11 = param_1;
LAB_ffffff800827f25c:
  if (param_2 == 0) {
    return 0xffffffea;
  }
  uVar8 = 0;
  iVar10 = local_4;
  uVar6 = uVar9;
  if (param_3 == 0) goto LAB_ffffff800827f31c;
LAB_ffffff800827f270:
  bVar5 = (byte *)0xfffffffffffffffe < pbVar11;
  pbVar1 = pbVar11 + 1;
  uVar2 = 0;
  if (!bVar5 || pbVar1 == (byte *)0x0) {
    uVar2 = *(ulong *)(lVar4 + 8);
  }
  if (bVar5) {
    pbVar1 = (byte *)0xffffffffffffffff;
  }
  if ((CARRY8((ulong)pbVar1,~uVar2) || CARRY8((ulong)(pbVar1 + ~uVar2),(ulong)bVar5)) &&
      pbVar1 != (byte *)(uVar2 + !bVar5)) {
    return 0xfffffff2;
  }
  pbVar1 = pbVar11;
  if (((ulong)pbVar11 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
    pbVar1 = (byte *)0x0;
  }
  bVar3 = *pbVar1;
  pbVar11 = pbVar11 + 1;
  do {
    uVar9 = (uint)bVar3;
    param_2 = param_2 + -1;
    if (((byte)(&DAT_ffffff80086be430)[(int)uVar9] >> 5 & 1) == 0) {
      if ((iVar10 != 0 && uVar9 != 0) && (((byte)(&DAT_ffffff80086be430)[(int)uVar6] >> 5 & 1) != 0)
         ) {
        return 0xffffffea;
      }
      if (uVar9 != 0 && uVar9 != 0x2c) {
        if (((&DAT_ffffff80086be430)[(int)uVar9] & 0x44) == 0) {
          return 0xffffffea;
        }
        if ((uVar8 & 0xf0000000) != 0) {
          return 0xffffffb5;
        }
        iVar10 = iVar10 + 1;
        uVar6 = FUN_ffffff800828a280(uVar9);
        uVar8 = uVar6 | uVar8 << 4;
        goto LAB_ffffff800827f310;
      }
LAB_ffffff800827f348:
      if (local_4 == iVar10) {
        return 0xffffffea;
      }
      if (local_8 == 0 && uVar8 == 0) {
        local_8 = 0;
      }
      else {
        local_8 = local_8 + 1;
        FUN_ffffff800827efa8(param_4,param_4,0x20,param_5);
        *param_4 = *param_4 | (ulong)uVar8;
        iVar7 = 0x20;
        if ((local_8 == 1) && (iVar7 = 0, uVar8 != 0)) {
          iVar7 = 0x20 - (int)LZCOUNT(uVar8);
        }
        local_c = local_c + iVar7;
        if ((int)param_5 < local_c) {
          return 0xffffffb5;
        }
      }
      if (param_2 == 0 || uVar9 != 0x2c) {
        return 0;
      }
      local_4 = iVar10;
      goto LAB_ffffff800827f25c;
    }
LAB_ffffff800827f310:
    if (param_2 == 0) goto LAB_ffffff800827f348;
    uVar6 = uVar9;
    if (param_3 != 0) goto LAB_ffffff800827f270;
LAB_ffffff800827f31c:
    bVar3 = *param_1;
    param_1 = param_1 + 1;
  } while( true );
}

