// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff8008287980
// address: 0xffffff8008287980
// body: available
// range: 0xffffff8008287980-0xffffff8008287afb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff8008287980(undefined4 *param_1,ulong param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  int iVar5;
  long lVar6;
  
  FUN_ffffff8008270600(param_1,0,0x100);
  FUN_ffffff800806d8e8(param_1 + 0x22,s__pool_>wait_ffffff80087924a0,0xffffff8008abd2d8);
  *(undefined2 *)(param_1 + 0x20) = 0;
  *(undefined2 *)((long)param_1 + 0x82) = 0;
  *param_1 = (int)param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  if (param_2 < 0x80000001) {
    iVar5 = 0;
    uVar2 = param_2 * 4 - 1 >> 0xc;
    if (uVar2 != 0) {
      iVar5 = 0x40 - (int)LZCOUNT(uVar2);
    }
    lVar3 = FUN_ffffff8008109950(0x24000c0,iVar5);
    *(long *)(param_1 + 0x2a) = lVar3;
    if (lVar3 == 0) {
      uVar4 = 0xfffffff4;
    }
    else {
      if (param_2 != 0) {
        uVar2 = 0;
        while( true ) {
          *(int *)(lVar3 + uVar2 * 4) = (int)uVar2;
          uVar2 = (ulong)((int)uVar2 + 1);
          if (param_2 <= uVar2) break;
          lVar3 = *(long *)(param_1 + 0x2a);
        }
      }
      param_1[0x28] = (int)param_2;
      lVar3 = FUN_ffffff8008125258(((ulong)(uint)param_1[1] + 2) * 4,4);
      *(long *)(param_1 + 4) = lVar3;
      if (lVar3 == 0) {
        FUN_ffffff8008287928(param_1);
        uVar4 = 0xfffffff4;
      }
      else {
        uVar1 = 0xffffffff;
        while( true ) {
          uVar1 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(int)(uVar1 + 1));
          if (DAT_ffffff80089bda00 <= uVar1) break;
          lVar6 = (&DAT_ffffff80089be8c8)[uVar1];
          lVar3 = *(long *)(param_1 + 4);
          *(undefined2 *)(lVar3 + lVar6) = 0;
          *(undefined2 *)(lVar3 + lVar6 + 2) = 0;
        }
        uVar4 = 0;
      }
    }
  }
  else {
    FUN_ffffff80080fcfec(&DAT_ffffff80087a5f78);
    uVar4 = 0xffffffea;
  }
  return uVar4;
}

