// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff800802ac54
// address: 0xffffff800802ac54
// body: available
// range: 0xffffff800802ac54-0xffffff800802ad23 inclusive
// range: 0xffffff800802ad28-0xffffff800802ad93 inclusive
// range: 0xffffff800802ad98-0xffffff800802ae33 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800802ac54(uint *param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  uint *puVar7;
  ulong uVar8;
  uint *puVar9;
  uint local_28 [10];
  
  FUN_ffffff8008014090();
  if (param_2 < 1) {
    lVar6 = 0x18;
    uVar5 = 0x20;
LAB_ffffff800802ad64:
    uVar8 = *(ulong *)(lVar6 + -0x7ff755fe90);
    *(ulong *)(lVar6 + -0x7ff755fe90) = uVar8 | uVar5;
    if (((uVar8 & uVar5) == 0) &&
       (((local_28[0] != 1 || (local_28[1] != 4)) &&
        (iVar4 = FUN_ffffff8008077c60(s_deprecated_sysctl_warning_ffffff8008698d10), iVar4 != 0))))
    {
      lVar6 = sp_el0;
      FUN_ffffff80080fcfec(&DAT_ffffff80087881a0,lVar6 + 0x5c8);
      if (0 < param_2) {
        lVar6 = 0;
        while( true ) {
          lVar6 = lVar6 + 1;
          FUN_ffffff80080fcfec(&DAT_ffffff80087881e8,local_28[0]);
          if (lVar6 == (ulong)(param_2 - 1) + 1) break;
          local_28[0] = local_28[lVar6];
        }
      }
      FUN_ffffff80080fcfec(s_err__u_skip__u_irq__llu_vsync__u_ffffff80087aa768 + 0x30);
    }
    return 0xffffffffffffffda;
  }
  lVar6 = sp_el0;
  bVar3 = (uint *)0xfffffffffffffffb < param_1;
  puVar7 = param_1 + 1;
  uVar5 = 0;
  if (!bVar3 || puVar7 == (uint *)0x0) {
    uVar5 = *(ulong *)(lVar6 + 8);
  }
  if (bVar3) {
    puVar7 = (uint *)0xffffffffffffffff;
  }
  if (!CARRY8((ulong)puVar7,~uVar5) && !CARRY8((long)puVar7 + ~uVar5,(ulong)bVar3) ||
      puVar7 == (uint *)(uVar5 + !bVar3)) {
    puVar7 = local_28;
    puVar9 = param_1;
    do {
      puVar1 = puVar9;
      if (((ulong)puVar9 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar1 = (uint *)0x0;
      }
      *puVar7 = *puVar1;
      if (puVar9 == param_1 + (param_2 - 1)) {
        lVar6 = 0;
        uVar5 = 0x811c9dc5;
        do {
          puVar7 = local_28 + lVar6;
          lVar6 = lVar6 + 1;
          uVar2 = ((uint)uVar5 ^ *puVar7) * 0x1000193;
          uVar5 = (ulong)uVar2;
        } while ((int)lVar6 < param_2);
        uVar5 = 1L << (uVar5 & 0x3f);
        lVar6 = ((ulong)(uVar2 >> 6) & 3) << 3;
        goto LAB_ffffff800802ad64;
      }
      bVar3 = (uint *)0xfffffffffffffffb < puVar9 + 1;
      puVar1 = puVar9 + 2;
      uVar5 = 0;
      if (!bVar3 || puVar1 == (uint *)0x0) {
        uVar5 = *(ulong *)(lVar6 + 8);
      }
      if (bVar3) {
        puVar1 = (uint *)0xffffffffffffffff;
      }
      puVar7 = puVar7 + 1;
      puVar9 = puVar9 + 1;
    } while (!CARRY8((ulong)puVar1,~uVar5) && !CARRY8((long)puVar1 + ~uVar5,(ulong)bVar3) ||
             puVar1 == (uint *)(uVar5 + !bVar3));
  }
  return 0xfffffffffffffff2;
}

