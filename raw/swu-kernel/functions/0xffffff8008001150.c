// 功能：功能未能确认；可见计算前导零位数、触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008001150
// address: 0xffffff8008001150
// body: available
// range: 0xffffff8008001150-0xffffff8008001223 inclusive
// range: 0xffffff8008001228-0xffffff80080012df inclusive
// range: 0xffffff8008001400-0xffffff80080014c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008001150(void)

{
  uint uVar1;
  int iVar2;
  uint uVar4;
  uint uVar3;
  long lVar5;
  long lVar6;
  long lVar7;
  code *pcVar8;
  undefined8 *puVar9;
  uint uVar10;
  ulong uVar11;
  int local_1c;
  
  FUN_ffffff8008014090();
  lVar7 = DAT_ffffff80089b6a80;
  lVar5 = sp_el0;
  uVar1 = *(uint *)(lVar5 + 0x2c);
  *(uint *)(lVar5 + 0x2c) = uVar1 & 0xfffff7ff;
  lVar6 = tpidr_el1;
  uVar10 = *(uint *)((long)*(int *)(&DAT_ffffff8008978018 + lVar6) * 0x80 + -0x7ff7560200);
  *(int *)(lVar5 + 0x10) = *(int *)(lVar5 + 0x10) + 0x100;
  local_1c = 10;
  do {
    lVar5 = tpidr_el1;
    *(undefined4 *)((long)*(int *)(&DAT_ffffff8008978018 + lVar5) * 0x80 + -0x7ff7560200) = 0;
    uVar11 = daif;
    daif = uVar11 & 0xffffffffffffff7f;
    puVar9 = &DAT_ffffff80089b5180;
    while( true ) {
      uVar3 = (uVar10 & 0xaaaaaaaa) >> 1 | (uVar10 & 0x55555555) << 1;
      uVar3 = (uVar3 & 0xcccccccc) >> 2 | (uVar3 & 0x33333333) << 2;
      uVar3 = (uVar3 & 0xf0f0f0f0) >> 4 | (uVar3 & 0xf0f0f0f) << 4;
      uVar4 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
      uVar3 = 0;
      if (uVar10 != 0) {
        uVar3 = (int)LZCOUNT(uVar4 >> 0x10 | uVar4 << 0x10) + 1;
      }
      if (uVar3 == 0) break;
      lVar6 = tpidr_el1;
      puVar9 = puVar9 + (long)(int)uVar3 + -1;
      lVar5 = sp_el0;
      iVar2 = *(int *)(lVar5 + 0x10);
      uVar11 = (long)(puVar9 + 0xffeec95d0) >> 3 & 0xffffffff;
      *(int *)(&DAT_ffffff800897cb20 + lVar6 + uVar11 * 4) =
           *(int *)(&DAT_ffffff800897cb20 + lVar6 + uVar11 * 4) + 1;
      (*(code *)*puVar9)(puVar9);
      lVar5 = sp_el0;
      if (*(int *)(lVar5 + 0x10) != iVar2) {
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087874e8,(long)(puVar9 + 0xffeec95d0) >> 3 & 0xffffffff,
                   (&PTR_PTR_ffffff8008698aa0)[uVar11],*puVar9,iVar2,*(undefined4 *)(lVar5 + 0x10));
        *(int *)(lVar5 + 0x10) = iVar2;
      }
      puVar9 = puVar9 + 1;
      uVar10 = uVar10 >> (ulong)(uVar3 & 0x1f);
    }
    FUN_ffffff800808be68();
    uVar11 = daif;
    daif = uVar11 | 0x80;
    lVar5 = tpidr_el1;
    uVar10 = *(uint *)((long)*(int *)(&DAT_ffffff8008978018 + lVar5) * 0x80 + -0x7ff7560200);
    if (uVar10 == 0) goto LAB_ffffff800800145c;
    if (-1 < DAT_ffffff80089b6a80 - (lVar7 + 1)) break;
    puVar9 = (undefined8 *)sp_el0;
    if (((uint)*puVar9 >> 1 & 1) != 0) break;
    local_1c = local_1c + -1;
  } while (local_1c != 0);
  FUN_ffffff8008026300();
LAB_ffffff800800145c:
  FUN_ffffff8008026250(0x100);
  lVar5 = sp_el0;
  if (((*(uint *)(lVar5 + 0x10) & 0x1fff00) != 0) && (DAT_ffffff8008a8b4cc == '\0')) {
    DAT_ffffff8008a8b4cc = 1;
                    /* WARNING: Does not return */
    pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff80080014c8);
    (*pcVar8)();
  }
  lVar5 = sp_el0;
  *(uint *)(lVar5 + 0x2c) = *(uint *)(lVar5 + 0x2c) & 0xfffff7ff | uVar1 & 0x800;
  return;
}

