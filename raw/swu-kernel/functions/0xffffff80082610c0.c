// 功能：功能未能确认；函数体调用了 FUN_ffffff8008086b80、FUN_ffffff8008249628。
// rea decompile_all
// name: FUN_ffffff80082610c0
// address: 0xffffff80082610c0
// body: available
// range: 0xffffff80082610c0-0xffffff8008261163 inclusive
// range: 0xffffff8008261168-0xffffff8008261213 inclusive
// range: 0xffffff8008261218-0xffffff80082613d3 inclusive
// range: 0xffffff80082613d8-0xffffff80082614c3 inclusive
// range: 0xffffff80082614c8-0xffffff800826157b inclusive
// range: 0xffffff8008261580-0xffffff8008261587 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80082610c0(long param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008086b80();
  puVar2 = (undefined8 *)sp_el0;
  *(int *)(puVar2 + 2) = *(int *)(puVar2 + 2) + 1;
  lVar12 = tpidr_el1;
  FUN_ffffff8008249628(*(undefined4 *)(&DAT_ffffff8008978018 + lVar12),param_1 + -0x28);
  iVar8 = *(int *)(puVar2 + 2);
  *(int *)(puVar2 + 2) = iVar8 + -1;
  if ((iVar8 + -1 == 0) && (((uint)*puVar2 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  FUN_ffffff8008086d88();
  uVar3 = 0xffffffff;
  lVar12 = 0;
  while( true ) {
    uVar3 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(int)(uVar3 + 1));
    if (DAT_ffffff80089bda00 <= uVar3) break;
    lVar12 = lVar12 + *(long *)((&DAT_ffffff80089be8c8)[uVar3] + *(long *)(param_1 + 0x2d8) + 0x10);
  }
  uVar3 = 0xffffffff;
  lVar13 = 0;
  while( true ) {
    uVar3 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(int)(uVar3 + 1));
    if (DAT_ffffff80089bda00 <= uVar3) break;
    lVar13 = lVar13 + *(long *)((&DAT_ffffff80089be8c8)[uVar3] + *(long *)(param_1 + 0x2d8) + 0x20);
  }
  uVar3 = 0xffffffff;
  lVar14 = 0;
  while( true ) {
    uVar3 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(int)(uVar3 + 1));
    if (DAT_ffffff80089bda00 <= uVar3) break;
    lVar14 = lVar14 + *(long *)((&DAT_ffffff80089be8c8)[uVar3] + *(long *)(param_1 + 0x2d8));
  }
  uVar3 = 0xffffffff;
  lVar15 = 0;
  while( true ) {
    uVar3 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(int)(uVar3 + 1));
    if (DAT_ffffff80089bda00 <= uVar3) break;
    lVar15 = lVar15 + *(long *)((&DAT_ffffff80089be8c8)[uVar3] + *(long *)(param_1 + 0x2d8) + 0x30);
  }
  lVar16 = 0;
  uVar4 = FUN_ffffff800808f070(lVar15);
  uVar3 = 0xffffffff;
  while( true ) {
    uVar3 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(int)(uVar3 + 1));
    if (DAT_ffffff80089bda00 <= uVar3) break;
    lVar16 = lVar16 + *(long *)((&DAT_ffffff80089be8c8)[uVar3] + *(long *)(param_1 + 0x2d8) + 0x18);
  }
  uVar3 = 0xffffffff;
  lVar15 = 0;
  while( true ) {
    uVar3 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(int)(uVar3 + 1));
    if (DAT_ffffff80089bda00 <= uVar3) break;
    lVar15 = lVar15 + *(long *)((&DAT_ffffff80089be8c8)[uVar3] + *(long *)(param_1 + 0x2d8) + 0x28);
  }
  uVar3 = 0xffffffff;
  lVar11 = 0;
  while( true ) {
    uVar3 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(int)(uVar3 + 1));
    if (DAT_ffffff80089bda00 <= uVar3) break;
    lVar11 = lVar11 + *(long *)((&DAT_ffffff80089be8c8)[uVar3] + *(long *)(param_1 + 0x2d8) + 8);
  }
  uVar3 = 0xffffffff;
  lVar9 = 0;
  while( true ) {
    uVar3 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(int)(uVar3 + 1));
    if (DAT_ffffff80089bda00 <= uVar3) break;
    lVar9 = lVar9 + *(long *)((&DAT_ffffff80089be8c8)[uVar3] + *(long *)(param_1 + 0x2d8) + 0x38);
  }
  lVar10 = 0;
  uVar5 = FUN_ffffff800808f070(lVar9);
  uVar3 = 0xffffffff;
  iVar8 = *(int *)(param_1 + 0x2d0);
  iVar1 = *(int *)(param_1 + 0x2d4);
  while( true ) {
    uVar3 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(int)(uVar3 + 1));
    if (DAT_ffffff80089bda00 <= uVar3) break;
    lVar10 = lVar10 + *(long *)((&DAT_ffffff80089be8c8)[uVar3] + *(long *)(param_1 + 0x2d8) + 0x40);
  }
  uVar6 = FUN_ffffff800808f070(lVar10);
  uVar3 = 0xffffffff;
  lVar9 = 0;
  while( true ) {
    uVar3 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(int)(uVar3 + 1));
    if (DAT_ffffff80089bda00 <= uVar3) break;
    lVar9 = lVar9 + *(long *)((&DAT_ffffff80089be8c8)[uVar3] + *(long *)(param_1 + 0x2d8) + 0x48);
  }
  uVar7 = FUN_ffffff800808f070(lVar9);
  iVar8 = FUN_ffffff800827cc18
                    (param_3,s__8lu__8lu__8llu__8u__8lu__8lu__8_ffffff80087a4920,lVar12,lVar13,
                     lVar14,uVar4,lVar16,lVar15,lVar11,uVar5,iVar8 + iVar1,uVar6,uVar7);
  return (long)iVar8;
}

