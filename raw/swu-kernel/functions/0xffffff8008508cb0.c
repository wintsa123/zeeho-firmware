// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008508cb0
// address: 0xffffff8008508cb0
// body: available
// range: 0xffffff8008508cb0-0xffffff8008508d2b inclusive
// range: 0xffffff8008508d30-0xffffff8008508fdb inclusive
// range: 0xffffff8008508fe0-0xffffff80085092d3 inclusive
// range: 0xffffff80085092d8-0xffffff8008509383 inclusive
// range: 0xffffff8008509388-0xffffff80085093b3 inclusive
// range: 0xffffff80085093b8-0xffffff80085093bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff8008508cb0
          (undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,int param_5,
          code *param_6)

{
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  bool bVar8;
  undefined8 uVar9;
  undefined4 *puVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  
  FUN_ffffff8008014090();
  switch(param_3) {
  case 0x2a:
  case 0x2d:
    puVar10 = (undefined4 *)FUN_ffffff80080b3400(0x88);
    lVar12 = sp_el0;
    uVar14 = *(ulong *)(lVar12 + 8);
    bVar8 = (undefined4 *)0xffffffffffffff7b < param_4;
    puVar2 = param_4 + 0x21;
    uVar13 = 0;
    if (!bVar8 || puVar2 == (undefined4 *)0x0) {
      uVar13 = uVar14;
    }
    if (bVar8) {
      puVar2 = (undefined4 *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar2,~uVar13) || CARRY8((long)puVar2 + ~uVar13,(ulong)bVar8)) &&
        puVar2 != (undefined4 *)(uVar13 + !bVar8)) {
      return 0xfffffff2;
    }
    bVar8 = (undefined4 *)0xffffffffffffff77 < puVar10;
    puVar2 = puVar10 + 0x22;
    uVar13 = 0;
    if (!bVar8 || puVar2 == (undefined4 *)0x0) {
      uVar13 = uVar14;
    }
    if (bVar8) {
      puVar2 = (undefined4 *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar2,~uVar13) || CARRY8((long)puVar2 + ~uVar13,(ulong)bVar8)) &&
        puVar2 != (undefined4 *)(uVar13 + !bVar8)) {
      return 0xfffffff2;
    }
    bVar8 = (undefined4 *)0xfffffffffffffffb < param_4;
    puVar2 = param_4 + 1;
    uVar13 = 0;
    if (!bVar8 || puVar2 == (undefined4 *)0x0) {
      uVar13 = uVar14;
    }
    if (bVar8) {
      puVar2 = (undefined4 *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar2,~uVar13) || CARRY8((long)puVar2 + ~uVar13,(ulong)bVar8)) &&
        puVar2 != (undefined4 *)(uVar13 + !bVar8)) {
      return 0xfffffff2;
    }
    puVar2 = param_4;
    if (((ulong)param_4 & (uVar14 ^ 0xffffffffffffffff)) != 0) {
      puVar2 = (undefined4 *)0x0;
    }
    bVar8 = (undefined4 *)0xfffffffffffffffb < puVar10;
    puVar3 = puVar10 + 1;
    uVar13 = 0;
    if (!bVar8 || puVar3 == (undefined4 *)0x0) {
      uVar13 = *(ulong *)(lVar12 + 8);
    }
    if (bVar8) {
      puVar3 = (undefined4 *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar3,~uVar13) || CARRY8((long)puVar3 + ~uVar13,(ulong)bVar8)) &&
        puVar3 != (undefined4 *)(uVar13 + !bVar8)) {
      return 0xfffffff2;
    }
    puVar3 = puVar10;
    if (((ulong)puVar10 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar3 = (undefined4 *)0x0;
    }
    *puVar3 = *puVar2;
    uVar14 = *(ulong *)(lVar12 + 8);
    puVar2 = param_4 + 1;
    bVar8 = (undefined4 *)0xffffffffffffff7f < puVar2;
    param_4 = param_4 + 0x21;
    uVar13 = 0;
    if (!bVar8 || param_4 == (undefined4 *)0x0) {
      uVar13 = uVar14;
    }
    if (bVar8) {
      param_4 = (undefined4 *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)param_4,~uVar13) || CARRY8((long)param_4 + ~uVar13,(ulong)bVar8)) &&
        param_4 != (undefined4 *)(uVar13 + !bVar8)) {
      return 0xfffffff2;
    }
    puVar3 = puVar10 + 2;
    bVar8 = (undefined4 *)0xffffffffffffff7f < puVar3;
    puVar4 = puVar10 + 0x22;
    uVar13 = 0;
    if (!bVar8 || puVar4 == (undefined4 *)0x0) {
      uVar13 = uVar14;
    }
    if (bVar8) {
      puVar4 = (undefined4 *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar4,~uVar13) || CARRY8((long)puVar4 + ~uVar13,(ulong)bVar8)) &&
        puVar4 != (undefined4 *)(uVar13 + !bVar8)) {
      return 0xfffffff2;
    }
    if (((ulong)puVar3 & (uVar14 ^ 0xffffffffffffffff)) != 0) {
      puVar3 = (undefined4 *)0x0;
    }
    if (((ulong)puVar2 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar2 = (undefined4 *)0x0;
    }
    lVar12 = FUN_ffffff800826f900(puVar3,puVar2,0x80);
    if (lVar12 != 0) {
      return 0xfffffff2;
    }
    param_5 = 0x88;
    break;
  case 0x2b:
  case 0x2c:
  case 0x2e:
  case 0x2f:
    lVar12 = sp_el0;
    puVar10 = (undefined4 *)FUN_ffffff80080b3400(0x108);
    uVar14 = *(ulong *)(lVar12 + 8);
    bVar8 = (undefined4 *)0xfffffffffffffefb < param_4;
    puVar2 = param_4 + 0x41;
    uVar13 = 0;
    if (!bVar8 || puVar2 == (undefined4 *)0x0) {
      uVar13 = uVar14;
    }
    if (bVar8) {
      puVar2 = (undefined4 *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar2,~uVar13) || CARRY8((long)puVar2 + ~uVar13,(ulong)bVar8)) &&
        puVar2 != (undefined4 *)(uVar13 + !bVar8)) {
      return 0xfffffff2;
    }
    bVar8 = (undefined4 *)0xfffffffffffffef7 < puVar10;
    puVar2 = puVar10 + 0x42;
    uVar13 = 0;
    if (!bVar8 || puVar2 == (undefined4 *)0x0) {
      uVar13 = uVar14;
    }
    if (bVar8) {
      puVar2 = (undefined4 *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar2,~uVar13) || CARRY8((long)puVar2 + ~uVar13,(ulong)bVar8)) &&
        puVar2 != (undefined4 *)(uVar13 + !bVar8)) {
      return 0xfffffff2;
    }
    bVar8 = (undefined4 *)0xfffffffffffffffb < param_4;
    puVar2 = param_4 + 1;
    uVar13 = 0;
    if (!bVar8 || puVar2 == (undefined4 *)0x0) {
      uVar13 = uVar14;
    }
    if (bVar8) {
      puVar2 = (undefined4 *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar2,~uVar13) || CARRY8((long)puVar2 + ~uVar13,(ulong)bVar8)) &&
        puVar2 != (undefined4 *)(uVar13 + !bVar8)) {
      return 0xfffffff2;
    }
    puVar2 = param_4;
    if (((ulong)param_4 & (uVar14 ^ 0xffffffffffffffff)) != 0) {
      puVar2 = (undefined4 *)0x0;
    }
    bVar8 = (undefined4 *)0xfffffffffffffffb < puVar10;
    puVar3 = puVar10 + 1;
    uVar13 = 0;
    if (!bVar8 || puVar3 == (undefined4 *)0x0) {
      uVar13 = *(ulong *)(lVar12 + 8);
    }
    if (bVar8) {
      puVar3 = (undefined4 *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar3,~uVar13) || CARRY8((long)puVar3 + ~uVar13,(ulong)bVar8)) &&
        puVar3 != (undefined4 *)(uVar13 + !bVar8)) {
      return 0xfffffff2;
    }
    puVar3 = puVar10;
    if (((ulong)puVar10 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar3 = (undefined4 *)0x0;
    }
    *puVar3 = *puVar2;
    uVar14 = *(ulong *)(lVar12 + 8);
    puVar2 = param_4 + 1;
    bVar8 = (undefined4 *)0xffffffffffffff7f < puVar2;
    puVar3 = param_4 + 0x21;
    uVar13 = 0;
    if (!bVar8 || puVar3 == (undefined4 *)0x0) {
      uVar13 = uVar14;
    }
    if (bVar8) {
      puVar3 = (undefined4 *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar3,~uVar13) || CARRY8((long)puVar3 + ~uVar13,(ulong)bVar8)) &&
        puVar3 != (undefined4 *)(uVar13 + !bVar8)) {
      return 0xfffffff2;
    }
    puVar3 = puVar10 + 2;
    bVar8 = (undefined4 *)0xffffffffffffff7f < puVar3;
    puVar4 = puVar10 + 0x22;
    uVar13 = 0;
    if (!bVar8 || puVar4 == (undefined4 *)0x0) {
      uVar13 = uVar14;
    }
    if (bVar8) {
      puVar4 = (undefined4 *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar4,~uVar13) || CARRY8((long)puVar4 + ~uVar13,(ulong)bVar8)) &&
        puVar4 != (undefined4 *)(uVar13 + !bVar8)) {
      return 0xfffffff2;
    }
    if (((ulong)puVar3 & (uVar14 ^ 0xffffffffffffffff)) != 0) {
      puVar3 = (undefined4 *)0x0;
    }
    if (((ulong)puVar2 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar2 = (undefined4 *)0x0;
    }
    lVar11 = FUN_ffffff800826f900(puVar3,puVar2,0x80);
    if (lVar11 != 0) {
      return 0xfffffff2;
    }
    puVar2 = param_4 + 0x21;
    bVar8 = (undefined4 *)0xffffffffffffff7f < puVar2;
    param_4 = param_4 + 0x41;
    uVar13 = 0;
    if (!bVar8 || param_4 == (undefined4 *)0x0) {
      uVar13 = *(ulong *)(lVar12 + 8);
    }
    if (bVar8) {
      param_4 = (undefined4 *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)param_4,~uVar13) || CARRY8((long)param_4 + ~uVar13,(ulong)bVar8)) &&
        param_4 != (undefined4 *)(uVar13 + !bVar8)) {
      return 0xfffffff2;
    }
    lVar12 = sp_el0;
    puVar3 = puVar10 + 0x22;
    bVar8 = (undefined4 *)0xffffffffffffff7f < puVar3;
    puVar4 = puVar10 + 0x42;
    uVar13 = 0;
    if (!bVar8 || puVar4 == (undefined4 *)0x0) {
      uVar13 = *(ulong *)(lVar12 + 8);
    }
    if (bVar8) {
      puVar4 = (undefined4 *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar4,~uVar13) || CARRY8((long)puVar4 + ~uVar13,(ulong)bVar8)) &&
        puVar4 != (undefined4 *)(uVar13 + !bVar8)) {
      return 0xfffffff2;
    }
    if (((ulong)puVar3 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar3 = (undefined4 *)0x0;
    }
    if (((ulong)puVar2 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar2 = (undefined4 *)0x0;
    }
    lVar12 = FUN_ffffff800826f900(puVar3,puVar2,0x80);
    if (lVar12 != 0) {
      return 0xfffffff2;
    }
    param_5 = 0x108;
    break;
  case 0x30:
    lVar12 = sp_el0;
    uVar14 = *(ulong *)(lVar12 + 8);
    bVar8 = (undefined4 *)0xffffffffffffff73 < param_4;
    puVar10 = param_4 + 0x23;
    uVar13 = 0;
    if (!bVar8 || puVar10 == (undefined4 *)0x0) {
      uVar13 = uVar14;
    }
    if (bVar8) {
      puVar10 = (undefined4 *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar10,~uVar13) || CARRY8((long)puVar10 + ~uVar13,(ulong)bVar8)) &&
        puVar10 != (undefined4 *)(uVar13 + !bVar8)) {
      return 0xfffffff2;
    }
    bVar8 = (undefined4 *)0xfffffffffffffffb < param_4;
    puVar10 = param_4 + 1;
    uVar13 = 0;
    if (!bVar8 || puVar10 == (undefined4 *)0x0) {
      uVar13 = uVar14;
    }
    if (bVar8) {
      puVar10 = (undefined4 *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar10,~uVar13) || CARRY8((long)puVar10 + ~uVar13,(ulong)bVar8)) &&
        puVar10 != (undefined4 *)(uVar13 + !bVar8)) {
      return 0xfffffff2;
    }
    puVar10 = param_4;
    if (((ulong)param_4 & (uVar14 ^ 0xffffffffffffffff)) != 0) {
      puVar10 = (undefined4 *)0x0;
    }
    uVar5 = *puVar10;
    puVar10 = param_4 + 0x21;
    bVar8 = (undefined4 *)0xfffffffffffffffb < puVar10;
    puVar2 = param_4 + 0x22;
    uVar13 = 0;
    if (!bVar8 || puVar2 == (undefined4 *)0x0) {
      uVar13 = *(ulong *)(lVar12 + 8);
    }
    if (bVar8) {
      puVar2 = (undefined4 *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar2,~uVar13) || CARRY8((long)puVar2 + ~uVar13,(ulong)bVar8)) &&
        puVar2 != (undefined4 *)(uVar13 + !bVar8)) {
      return 0xfffffff2;
    }
    if (((ulong)puVar10 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar10 = (undefined4 *)0x0;
    }
    uVar6 = *puVar10;
    puVar1 = param_4 + 0x22;
    bVar8 = (uint *)0xfffffffffffffffb < puVar1;
    puVar10 = param_4 + 0x23;
    uVar13 = 0;
    if (!bVar8 || puVar10 == (undefined4 *)0x0) {
      uVar13 = *(ulong *)(lVar12 + 8);
    }
    if (bVar8) {
      puVar10 = (undefined4 *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar10,~uVar13) || CARRY8((long)puVar10 + ~uVar13,(ulong)bVar8)) &&
        puVar10 != (undefined4 *)(uVar13 + !bVar8)) {
      return 0xfffffff2;
    }
    if (((ulong)puVar1 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar1 = (uint *)0x0;
    }
    uVar7 = *puVar1;
    uVar16 = (ulong)uVar7;
    param_5 = param_5 + 4;
    uVar14 = uVar16 * 0x80;
    uVar13 = (ulong)param_5;
    if (uVar13 < uVar14 + 0x90) {
      return 0xffffffea;
    }
    puVar10 = (undefined4 *)FUN_ffffff80080b3400(uVar13);
    bVar8 = CARRY8((ulong)puVar10,uVar13);
    uVar13 = (long)puVar10 + uVar13;
    uVar15 = 0;
    if (!bVar8 || uVar13 == 0) {
      uVar15 = *(ulong *)(lVar12 + 8);
    }
    if (bVar8) {
      uVar13 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar13,~uVar15) || CARRY8(uVar13 + ~uVar15,(ulong)bVar8)) &&
        uVar13 != uVar15 + !bVar8) {
      return 0xfffffff2;
    }
    bVar8 = (undefined4 *)0xfffffffffffffffb < puVar10;
    puVar2 = puVar10 + 1;
    uVar13 = 0;
    if (!bVar8 || puVar2 == (undefined4 *)0x0) {
      uVar13 = *(ulong *)(lVar12 + 8);
    }
    if (bVar8) {
      puVar2 = (undefined4 *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar2,~uVar13) || CARRY8((long)puVar2 + ~uVar13,(ulong)bVar8)) &&
        puVar2 != (undefined4 *)(uVar13 + !bVar8)) {
      return 0xfffffff2;
    }
    lVar12 = sp_el0;
    puVar2 = puVar10;
    if (((ulong)puVar10 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar2 = (undefined4 *)0x0;
    }
    *puVar2 = uVar5;
    puVar2 = puVar10 + 0x22;
    bVar8 = (undefined4 *)0xfffffffffffffffb < puVar2;
    puVar3 = puVar10 + 0x23;
    uVar13 = 0;
    if (!bVar8 || puVar3 == (undefined4 *)0x0) {
      uVar13 = *(ulong *)(lVar12 + 8);
    }
    if (bVar8) {
      puVar3 = (undefined4 *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar3,~uVar13) || CARRY8((long)puVar3 + ~uVar13,(ulong)bVar8)) &&
        puVar3 != (undefined4 *)(uVar13 + !bVar8)) {
      return 0xfffffff2;
    }
    if (((ulong)puVar2 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar2 = (undefined4 *)0x0;
    }
    *puVar2 = uVar6;
    puVar1 = puVar10 + 0x23;
    bVar8 = (uint *)0xfffffffffffffffb < puVar1;
    puVar2 = puVar10 + 0x24;
    uVar13 = 0;
    if (!bVar8 || puVar2 == (undefined4 *)0x0) {
      uVar13 = *(ulong *)(lVar12 + 8);
    }
    if (bVar8) {
      puVar2 = (undefined4 *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar2,~uVar13) || CARRY8((long)puVar2 + ~uVar13,(ulong)bVar8)) &&
        puVar2 != (undefined4 *)(uVar13 + !bVar8)) {
      return 0xfffffff2;
    }
    if (((ulong)puVar1 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar1 = (uint *)0x0;
    }
    *puVar1 = uVar7;
    uVar15 = *(ulong *)(lVar12 + 8);
    puVar2 = param_4 + 1;
    bVar8 = (undefined4 *)0xffffffffffffff7f < puVar2;
    puVar3 = param_4 + 0x21;
    uVar13 = 0;
    if (!bVar8 || puVar3 == (undefined4 *)0x0) {
      uVar13 = uVar15;
    }
    if (bVar8) {
      puVar3 = (undefined4 *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar3,~uVar13) || CARRY8((long)puVar3 + ~uVar13,(ulong)bVar8)) &&
        puVar3 != (undefined4 *)(uVar13 + !bVar8)) {
      return 0xfffffff2;
    }
    puVar3 = puVar10 + 2;
    bVar8 = (undefined4 *)0xffffffffffffff7f < puVar3;
    puVar4 = puVar10 + 0x22;
    uVar13 = 0;
    if (!bVar8 || puVar4 == (undefined4 *)0x0) {
      uVar13 = uVar15;
    }
    if (bVar8) {
      puVar4 = (undefined4 *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar4,~uVar13) || CARRY8((long)puVar4 + ~uVar13,(ulong)bVar8)) &&
        puVar4 != (undefined4 *)(uVar13 + !bVar8)) {
      return 0xfffffff2;
    }
    if (((ulong)puVar3 & (uVar15 ^ 0xffffffffffffffff)) != 0) {
      puVar3 = (undefined4 *)0x0;
    }
    if (((ulong)puVar2 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar2 = (undefined4 *)0x0;
    }
    lVar11 = FUN_ffffff800826f900(puVar3,puVar2,0x80);
    if (lVar11 != 0) {
      return 0xfffffff2;
    }
    if (uVar7 != 0) {
      param_4 = param_4 + 0x23;
      bVar8 = CARRY8((ulong)param_4,uVar14);
      puVar2 = param_4 + uVar16 * 0x20;
      uVar13 = 0;
      if (!bVar8 || puVar2 == (undefined4 *)0x0) {
        uVar13 = *(ulong *)(lVar12 + 8);
      }
      if (bVar8) {
        puVar2 = (undefined4 *)0xffffffffffffffff;
      }
      if (!CARRY8((ulong)puVar2,~uVar13) && !CARRY8((long)puVar2 + ~uVar13,(ulong)bVar8) ||
          puVar2 == (undefined4 *)(uVar13 + !bVar8)) {
        lVar12 = sp_el0;
        puVar2 = puVar10 + 0x24;
        bVar8 = CARRY8((ulong)puVar2,uVar14);
        puVar3 = puVar2 + uVar16 * 0x20;
        uVar13 = 0;
        if (!bVar8 || puVar3 == (undefined4 *)0x0) {
          uVar13 = *(ulong *)(lVar12 + 8);
        }
        if (bVar8) {
          puVar3 = (undefined4 *)0xffffffffffffffff;
        }
        if (!CARRY8((ulong)puVar3,~uVar13) && !CARRY8((long)puVar3 + ~uVar13,(ulong)bVar8) ||
            puVar3 == (undefined4 *)(uVar13 + !bVar8)) {
          if (((ulong)puVar2 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar2 = (undefined4 *)0x0;
          }
          if (((ulong)param_4 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)) != 0) {
            param_4 = (undefined4 *)0x0;
          }
          uVar14 = FUN_ffffff800826f900(puVar2,param_4,uVar14);
        }
      }
      if (uVar14 != 0) {
        return 0xfffffff2;
      }
    }
    break;
  default:
    puVar10 = param_4;
  }
  uVar9 = (*param_6)(param_1,param_2,param_3,puVar10,param_5);
  return uVar9;
}

