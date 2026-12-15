// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff800808ea68
// address: 0xffffff800808ea68
// body: available
// range: 0xffffff800808ea68-0xffffff800808eb1b inclusive
// range: 0xffffff800808eb20-0xffffff800808eba3 inclusive
// range: 0xffffff800808eba8-0xffffff800808ebfb inclusive
// range: 0xffffff800808ec00-0xffffff800808ec3f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff800808ea68(undefined8 param_1,ulong param_2,long param_3)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  undefined8 *puVar4;
  bool bVar5;
  int iVar6;
  long lVar7;
  undefined4 local_4;
  
  FUN_ffffff8008014090();
  if (param_3 == 4) {
    lVar7 = sp_el0;
    bVar5 = 0xfffffffffffffffb < param_2;
    uVar1 = param_2 + 4;
    uVar2 = 0;
    if (!bVar5 || uVar1 == 0) {
      uVar2 = *(ulong *)(lVar7 + 8);
    }
    if (bVar5) {
      uVar1 = 0xffffffffffffffff;
    }
    if (((CARRY8(uVar1,~uVar2) || CARRY8(uVar1 + ~uVar2,(ulong)bVar5)) && uVar1 != uVar2 + !bVar5)
       || (lVar7 = FUN_ffffff800826f680(&local_4,param_2,4), lVar7 != 0)) {
      return -0xe;
    }
    iVar6 = FUN_ffffff8008011208(local_4);
    if (iVar6 != 0) {
      return -0x16;
    }
  }
  FUN_ffffff8008681820(&DAT_ffffff80089d4b00);
  puVar4 = (undefined8 *)sp_el0;
  *(int *)(puVar4 + 2) = *(int *)(puVar4 + 2) + 1;
  lVar7 = tpidr_el1;
  iVar3 = *(int *)(&DAT_ffffff800897cc30 +
                  (&DAT_ffffff80089be8c8)[*(int *)(&DAT_ffffff8008978018 + lVar7)]);
  iVar6 = *(int *)(puVar4 + 2);
  *(int *)(puVar4 + 2) = iVar6 + -1;
  if ((iVar6 + -1 == 0) && (((uint)*puVar4 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  iVar6 = -1;
  FUN_ffffff80080a9cb8(FUN_ffffff800808e030,0,1);
  while( true ) {
    iVar6 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8c8,4,(long)(iVar6 + 1));
    if (DAT_ffffff80089bda00 <= iVar6) break;
    FUN_ffffff8008270600
              (*(undefined8 *)
                (&DAT_ffffff800897cc38 + (long)iVar3 * 8 + (&DAT_ffffff80089be8c8)[iVar6]),0,0x1000)
    ;
  }
  FUN_ffffff8008681908(&DAT_ffffff80089d4b00);
  FUN_ffffff8008270600(_DAT_ffffff8008aaaf60,0,_DAT_ffffff8008aaaf68 << 2);
  return param_3;
}

