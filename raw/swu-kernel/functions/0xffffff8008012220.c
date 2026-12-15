// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008012220
// address: 0xffffff8008012220
// body: available
// range: 0xffffff8008012220-0xffffff80080128c3 inclusive
// range: 0xffffff80080128c8-0xffffff80080128f3 inclusive
// range: 0xffffff80080128f8-0xffffff8008012a43 inclusive
// range: 0xffffff8008012a48-0xffffff8008012c73 inclusive
// range: 0xffffff8008012c78-0xffffff8008012c97 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff8008012220(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined4 *puVar1;
  ulong uVar2;
  int *piVar3;
  uint *puVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  bool bVar8;
  uint uVar9;
  undefined8 uVar10;
  ulong uVar11;
  int iVar12;
  int iVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  uint uVar16;
  undefined4 local_8;
  undefined4 uStack_4;
  
  FUN_ffffff8008014090();
  lVar6 = sp_el0;
  puVar1 = (undefined4 *)(param_1 + 0x20);
  bVar8 = (undefined4 *)0xfffffffffffffffb < puVar1;
  uVar2 = param_1 + 0x24;
  uVar11 = 0;
  if (!bVar8 || uVar2 == 0) {
    uVar11 = *(ulong *)(lVar6 + 8);
  }
  if (bVar8) {
    uVar2 = 0xffffffffffffffff;
  }
  uVar16 = 0xfffffff2;
  if (!CARRY8(uVar2,~uVar11) && !CARRY8(uVar2 + ~uVar11,(ulong)bVar8) || uVar2 == uVar11 + !bVar8) {
    if (((ulong)puVar1 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar1 = (undefined4 *)0x0;
    }
    uVar16 = 0;
    *puVar1 = (int)*param_2;
  }
  lVar6 = sp_el0;
  puVar1 = (undefined4 *)(param_1 + 0x24);
  bVar8 = (undefined4 *)0xfffffffffffffffb < puVar1;
  uVar2 = param_1 + 0x28;
  uVar11 = 0;
  if (!bVar8 || uVar2 == 0) {
    uVar11 = *(ulong *)(lVar6 + 8);
  }
  if (bVar8) {
    uVar2 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar2,~uVar11) || CARRY8(uVar2 + ~uVar11,(ulong)bVar8)) && uVar2 != uVar11 + !bVar8) {
    uVar16 = 0xfffffff2;
  }
  else {
    if (((ulong)puVar1 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar1 = (undefined4 *)0x0;
    }
    *puVar1 = (int)param_2[1];
  }
  lVar6 = sp_el0;
  puVar1 = (undefined4 *)(param_1 + 0x28);
  bVar8 = (undefined4 *)0xfffffffffffffffb < puVar1;
  uVar2 = param_1 + 0x2c;
  uVar11 = 0;
  if (!bVar8 || uVar2 == 0) {
    uVar11 = *(ulong *)(lVar6 + 8);
  }
  if (bVar8) {
    uVar2 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar2,~uVar11) || CARRY8(uVar2 + ~uVar11,(ulong)bVar8)) && uVar2 != uVar11 + !bVar8) {
    uVar16 = 0xfffffff2;
  }
  else {
    if (((ulong)puVar1 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar1 = (undefined4 *)0x0;
    }
    *puVar1 = (int)param_2[2];
  }
  lVar6 = sp_el0;
  puVar1 = (undefined4 *)(param_1 + 0x2c);
  bVar8 = (undefined4 *)0xfffffffffffffffb < puVar1;
  uVar2 = param_1 + 0x30;
  uVar11 = 0;
  if (!bVar8 || uVar2 == 0) {
    uVar11 = *(ulong *)(lVar6 + 8);
  }
  if (bVar8) {
    uVar2 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar2,~uVar11) || CARRY8(uVar2 + ~uVar11,(ulong)bVar8)) && uVar2 != uVar11 + !bVar8) {
    uVar16 = 0xfffffff2;
  }
  else {
    if (((ulong)puVar1 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar1 = (undefined4 *)0x0;
    }
    *puVar1 = (int)param_2[3];
  }
  lVar6 = sp_el0;
  puVar1 = (undefined4 *)(param_1 + 0x30);
  bVar8 = (undefined4 *)0xfffffffffffffffb < puVar1;
  uVar2 = param_1 + 0x34;
  uVar11 = 0;
  if (!bVar8 || uVar2 == 0) {
    uVar11 = *(ulong *)(lVar6 + 8);
  }
  if (bVar8) {
    uVar2 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar2,~uVar11) || CARRY8(uVar2 + ~uVar11,(ulong)bVar8)) && uVar2 != uVar11 + !bVar8) {
    uVar16 = 0xfffffff2;
  }
  else {
    if (((ulong)puVar1 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar1 = (undefined4 *)0x0;
    }
    *puVar1 = (int)param_2[4];
  }
  lVar6 = sp_el0;
  puVar1 = (undefined4 *)(param_1 + 0x34);
  bVar8 = (undefined4 *)0xfffffffffffffffb < puVar1;
  uVar2 = param_1 + 0x38;
  uVar11 = 0;
  if (!bVar8 || uVar2 == 0) {
    uVar11 = *(ulong *)(lVar6 + 8);
  }
  if (bVar8) {
    uVar2 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar2,~uVar11) || CARRY8(uVar2 + ~uVar11,(ulong)bVar8)) && uVar2 != uVar11 + !bVar8) {
    uVar16 = 0xfffffff2;
  }
  else {
    if (((ulong)puVar1 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar1 = (undefined4 *)0x0;
    }
    *puVar1 = (int)param_2[5];
  }
  lVar6 = sp_el0;
  puVar1 = (undefined4 *)(param_1 + 0x38);
  bVar8 = (undefined4 *)0xfffffffffffffffb < puVar1;
  uVar2 = param_1 + 0x3c;
  uVar11 = 0;
  if (!bVar8 || uVar2 == 0) {
    uVar11 = *(ulong *)(lVar6 + 8);
  }
  if (bVar8) {
    uVar2 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar2,~uVar11) || CARRY8(uVar2 + ~uVar11,(ulong)bVar8)) && uVar2 != uVar11 + !bVar8) {
    uVar16 = 0xfffffff2;
  }
  else {
    if (((ulong)puVar1 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar1 = (undefined4 *)0x0;
    }
    *puVar1 = (int)param_2[6];
  }
  lVar6 = sp_el0;
  puVar1 = (undefined4 *)(param_1 + 0x3c);
  bVar8 = (undefined4 *)0xfffffffffffffffb < puVar1;
  uVar2 = param_1 + 0x40;
  uVar11 = 0;
  if (!bVar8 || uVar2 == 0) {
    uVar11 = *(ulong *)(lVar6 + 8);
  }
  if (bVar8) {
    uVar2 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar2,~uVar11) || CARRY8(uVar2 + ~uVar11,(ulong)bVar8)) && uVar2 != uVar11 + !bVar8) {
    uVar16 = 0xfffffff2;
  }
  else {
    if (((ulong)puVar1 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar1 = (undefined4 *)0x0;
    }
    *puVar1 = (int)param_2[7];
  }
  lVar6 = sp_el0;
  puVar1 = (undefined4 *)(param_1 + 0x40);
  bVar8 = (undefined4 *)0xfffffffffffffffb < puVar1;
  uVar2 = param_1 + 0x44;
  uVar11 = 0;
  if (!bVar8 || uVar2 == 0) {
    uVar11 = *(ulong *)(lVar6 + 8);
  }
  if (bVar8) {
    uVar2 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar2,~uVar11) || CARRY8(uVar2 + ~uVar11,(ulong)bVar8)) && uVar2 != uVar11 + !bVar8) {
    uVar16 = 0xfffffff2;
  }
  else {
    if (((ulong)puVar1 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar1 = (undefined4 *)0x0;
    }
    *puVar1 = (int)param_2[8];
  }
  lVar6 = sp_el0;
  puVar1 = (undefined4 *)(param_1 + 0x44);
  bVar8 = (undefined4 *)0xfffffffffffffffb < puVar1;
  uVar2 = param_1 + 0x48;
  uVar11 = 0;
  if (!bVar8 || uVar2 == 0) {
    uVar11 = *(ulong *)(lVar6 + 8);
  }
  if (bVar8) {
    uVar2 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar2,~uVar11) || CARRY8(uVar2 + ~uVar11,(ulong)bVar8)) && uVar2 != uVar11 + !bVar8) {
    uVar16 = 0xfffffff2;
  }
  else {
    if (((ulong)puVar1 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar1 = (undefined4 *)0x0;
    }
    *puVar1 = (int)param_2[9];
  }
  lVar6 = sp_el0;
  puVar1 = (undefined4 *)(param_1 + 0x48);
  bVar8 = (undefined4 *)0xfffffffffffffffb < puVar1;
  uVar2 = param_1 + 0x4c;
  uVar11 = 0;
  if (!bVar8 || uVar2 == 0) {
    uVar11 = *(ulong *)(lVar6 + 8);
  }
  if (bVar8) {
    uVar2 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar2,~uVar11) || CARRY8(uVar2 + ~uVar11,(ulong)bVar8)) && uVar2 != uVar11 + !bVar8) {
    uVar16 = 0xfffffff2;
  }
  else {
    if (((ulong)puVar1 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar1 = (undefined4 *)0x0;
    }
    *puVar1 = (int)param_2[10];
  }
  lVar6 = sp_el0;
  puVar1 = (undefined4 *)(param_1 + 0x4c);
  bVar8 = (undefined4 *)0xfffffffffffffffb < puVar1;
  uVar2 = param_1 + 0x50;
  uVar11 = 0;
  if (!bVar8 || uVar2 == 0) {
    uVar11 = *(ulong *)(lVar6 + 8);
  }
  if (bVar8) {
    uVar2 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar2,~uVar11) || CARRY8(uVar2 + ~uVar11,(ulong)bVar8)) && uVar2 != uVar11 + !bVar8) {
    uVar16 = 0xfffffff2;
  }
  else {
    if (((ulong)puVar1 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar1 = (undefined4 *)0x0;
    }
    *puVar1 = (int)param_2[0xb];
  }
  lVar6 = sp_el0;
  puVar1 = (undefined4 *)(param_1 + 0x50);
  bVar8 = (undefined4 *)0xfffffffffffffffb < puVar1;
  uVar2 = param_1 + 0x54;
  uVar11 = 0;
  if (!bVar8 || uVar2 == 0) {
    uVar11 = *(ulong *)(lVar6 + 8);
  }
  if (bVar8) {
    uVar2 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar2,~uVar11) || CARRY8(uVar2 + ~uVar11,(ulong)bVar8)) && uVar2 != uVar11 + !bVar8) {
    uVar16 = 0xfffffff2;
  }
  else {
    if (((ulong)puVar1 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar1 = (undefined4 *)0x0;
    }
    *puVar1 = (int)param_2[0xc];
  }
  lVar6 = sp_el0;
  puVar1 = (undefined4 *)(param_1 + 0x54);
  bVar8 = (undefined4 *)0xfffffffffffffffb < puVar1;
  uVar2 = param_1 + 0x58;
  uVar11 = 0;
  if (!bVar8 || uVar2 == 0) {
    uVar11 = *(ulong *)(lVar6 + 8);
  }
  if (bVar8) {
    uVar2 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar2,~uVar11) || CARRY8(uVar2 + ~uVar11,(ulong)bVar8)) && uVar2 != uVar11 + !bVar8) {
    uVar16 = 0xfffffff2;
  }
  else {
    if (((ulong)puVar1 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar1 = (undefined4 *)0x0;
    }
    *puVar1 = (int)param_2[0xd];
  }
  lVar6 = sp_el0;
  puVar1 = (undefined4 *)(param_1 + 0x58);
  bVar8 = (undefined4 *)0xfffffffffffffffb < puVar1;
  uVar2 = param_1 + 0x5c;
  uVar11 = 0;
  if (!bVar8 || uVar2 == 0) {
    uVar11 = *(ulong *)(lVar6 + 8);
  }
  if (bVar8) {
    uVar2 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar2,~uVar11) || CARRY8(uVar2 + ~uVar11,(ulong)bVar8)) && uVar2 != uVar11 + !bVar8) {
    uVar16 = 0xfffffff2;
  }
  else {
    if (((ulong)puVar1 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar1 = (undefined4 *)0x0;
    }
    *puVar1 = (int)param_2[0xe];
  }
  lVar6 = sp_el0;
  puVar1 = (undefined4 *)(param_1 + 0x5c);
  bVar8 = (undefined4 *)0xfffffffffffffffb < puVar1;
  uVar2 = param_1 + 0x60;
  uVar11 = 0;
  if (!bVar8 || uVar2 == 0) {
    uVar11 = *(ulong *)(lVar6 + 8);
  }
  if (bVar8) {
    uVar2 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar2,~uVar11) || CARRY8(uVar2 + ~uVar11,(ulong)bVar8)) && uVar2 != uVar11 + !bVar8) {
    uVar16 = 0xfffffff2;
  }
  else {
    if (((ulong)puVar1 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar1 = (undefined4 *)0x0;
    }
    *puVar1 = (int)param_2[0x20];
  }
  lVar6 = sp_el0;
  puVar1 = (undefined4 *)(param_1 + 0x60);
  bVar8 = (undefined4 *)0xfffffffffffffffb < puVar1;
  uVar2 = param_1 + 100;
  uVar11 = 0;
  if (!bVar8 || uVar2 == 0) {
    uVar11 = *(ulong *)(lVar6 + 8);
  }
  if (bVar8) {
    uVar2 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar2,~uVar11) || CARRY8(uVar2 + ~uVar11,(ulong)bVar8)) && uVar2 != uVar11 + !bVar8) {
    uVar16 = 0xfffffff2;
  }
  else {
    if (((ulong)puVar1 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar1 = (undefined4 *)0x0;
    }
    *puVar1 = (int)param_2[0x21];
  }
  lVar6 = sp_el0;
  puVar1 = (undefined4 *)(param_1 + 0x14);
  bVar8 = (undefined4 *)0xfffffffffffffffb < puVar1;
  uVar2 = param_1 + 0x18;
  uVar11 = 0;
  if (!bVar8 || uVar2 == 0) {
    uVar11 = *(ulong *)(lVar6 + 8);
  }
  if (bVar8) {
    uVar2 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar2,~uVar11) || CARRY8(uVar2 + ~uVar11,(ulong)bVar8)) && uVar2 != uVar11 + !bVar8) {
    uVar16 = 0xfffffff2;
  }
  else {
    if (((ulong)puVar1 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar1 = (undefined4 *)0x0;
    }
    *puVar1 = 0;
  }
  lVar6 = sp_el0;
  piVar3 = (int *)(param_1 + 0x18);
  bVar8 = (int *)0xfffffffffffffffb < piVar3;
  uVar2 = param_1 + 0x1c;
  uVar11 = 0;
  if (!bVar8 || uVar2 == 0) {
    uVar11 = *(ulong *)(lVar6 + 8);
  }
  if (bVar8) {
    uVar2 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar2,~uVar11) || CARRY8(uVar2 + ~uVar11,(ulong)bVar8)) && uVar2 != uVar11 + !bVar8) {
    uVar16 = 0xfffffff2;
  }
  else {
    if (((ulong)piVar3 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
      piVar3 = (int *)0x0;
    }
    *piVar3 = ((uint)(*(ulong *)(lVar6 + 0xaa8) >> 6) & 1) << 0xb;
  }
  lVar6 = sp_el0;
  puVar1 = (undefined4 *)(param_1 + 100);
  bVar8 = (undefined4 *)0xfffffffffffffffb < puVar1;
  uVar2 = param_1 + 0x68;
  uVar11 = 0;
  if (!bVar8 || uVar2 == 0) {
    uVar11 = *(ulong *)(lVar6 + 8);
  }
  if (bVar8) {
    uVar2 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar2,~uVar11) || CARRY8(uVar2 + ~uVar11,(ulong)bVar8)) && uVar2 != uVar11 + !bVar8) {
    uVar16 = 0xfffffff2;
  }
  else {
    if (((ulong)puVar1 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar1 = (undefined4 *)0x0;
    }
    *puVar1 = (int)*(undefined8 *)(lVar6 + 0xaa0);
  }
  lVar6 = sp_el0;
  puVar1 = (undefined4 *)(param_1 + 0x1c);
  bVar8 = (undefined4 *)0xfffffffffffffffb < puVar1;
  uVar2 = param_1 + 0x20;
  uVar11 = 0;
  if (!bVar8 || uVar2 == 0) {
    uVar11 = *(ulong *)(lVar6 + 8);
  }
  if (bVar8) {
    uVar2 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar2,~uVar11) || CARRY8(uVar2 + ~uVar11,(ulong)bVar8)) && uVar2 != uVar11 + !bVar8) {
    uVar10 = *param_3;
    uVar16 = 0xfffffff2;
    local_8 = (undefined4)uVar10;
  }
  else {
    if (((ulong)puVar1 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar1 = (undefined4 *)0x0;
    }
    uVar10 = *param_3;
    local_8 = (undefined4)uVar10;
    *puVar1 = local_8;
  }
  lVar6 = sp_el0;
  uStack_4 = (undefined4)((ulong)uVar10 >> 0x20);
  bVar8 = 0xfffffffffffffff7 < param_1 + 0x68U;
  uVar2 = param_1 + 0x70;
  uVar11 = 0;
  if (!bVar8 || uVar2 == 0) {
    uVar11 = *(ulong *)(lVar6 + 8);
  }
  if (bVar8) {
    uVar2 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar2,~uVar11) || CARRY8(uVar2 + ~uVar11,(ulong)bVar8)) && uVar2 != uVar11 + !bVar8) {
    uVar16 = uVar16 | 8;
  }
  else {
    uVar9 = FUN_ffffff800826fd00(param_1 + 0x68U,&local_8,8);
    uVar16 = uVar16 | uVar9;
  }
  if (uVar16 == 0) {
    FUN_ffffff80080051e0();
    lVar6 = sp_el0;
    puVar1 = (undefined4 *)(param_1 + 0xe8);
    bVar8 = (undefined4 *)0xfffffffffffffffb < puVar1;
    uVar2 = param_1 + 0xec;
    uVar11 = 0;
    if (!bVar8 || uVar2 == 0) {
      uVar11 = *(ulong *)(lVar6 + 8);
    }
    if (bVar8) {
      uVar2 = 0xffffffffffffffff;
    }
    iVar13 = -0xe;
    if (!CARRY8(uVar2,~uVar11) && !CARRY8(uVar2 + ~uVar11,(ulong)bVar8) || uVar2 == uVar11 + !bVar8)
    {
      if (((ulong)puVar1 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar1 = (undefined4 *)0x0;
      }
      *puVar1 = 0x56465001;
      iVar13 = 0;
    }
    lVar7 = sp_el0;
    puVar1 = (undefined4 *)(param_1 + 0xec);
    bVar8 = (undefined4 *)0xfffffffffffffffb < puVar1;
    uVar2 = param_1 + 0xf0;
    uVar11 = 0;
    if (!bVar8 || uVar2 == 0) {
      uVar11 = *(ulong *)(lVar7 + 8);
    }
    if (bVar8) {
      uVar2 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar2,~uVar11) || CARRY8(uVar2 + ~uVar11,(ulong)bVar8)) && uVar2 != uVar11 + !bVar8)
    {
      iVar13 = -0xe;
    }
    else {
      if (((ulong)puVar1 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar1 = (undefined4 *)0x0;
      }
      *puVar1 = 0x120;
    }
    lVar7 = sp_el0;
    puVar15 = (undefined8 *)(param_1 + 0xf0);
    puVar14 = (undefined8 *)(param_1 + 0xf8);
    iVar12 = 0;
    do {
      while( true ) {
        uVar11 = -(ulong)((uint)(iVar12 >> 1) >> 0x1f) & 0xfffffff000000000 |
                 (ulong)(uint)(iVar12 >> 1) << 4;
        uVar10 = *(undefined8 *)(lVar6 + 0x880 + uVar11 + 8);
        bVar8 = (undefined8 *)0xfffffffffffffff7 < puVar15;
        puVar5 = puVar15 + 1;
        uVar2 = 0;
        if (!bVar8 || puVar5 == (undefined8 *)0x0) {
          uVar2 = *(ulong *)(lVar7 + 8);
        }
        if (bVar8) {
          puVar5 = (undefined8 *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)puVar5,~uVar2) || CARRY8((long)puVar5 + ~uVar2,(ulong)bVar8)) &&
            puVar5 != (undefined8 *)(uVar2 + !bVar8)) {
          iVar13 = -0xe;
        }
        else {
          puVar5 = puVar15;
          if (((ulong)puVar15 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar5 = (undefined8 *)0x0;
          }
          *puVar5 = *(undefined8 *)(lVar6 + 0x880 + uVar11);
        }
        bVar8 = (undefined8 *)0xfffffffffffffff7 < puVar14;
        puVar5 = puVar14 + 1;
        uVar2 = 0;
        if (!bVar8 || puVar5 == (undefined8 *)0x0) {
          uVar2 = *(ulong *)(lVar7 + 8);
        }
        if (bVar8) {
          puVar5 = (undefined8 *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)puVar5,~uVar2) || CARRY8((long)puVar5 + ~uVar2,(ulong)bVar8)) &&
            puVar5 != (undefined8 *)(uVar2 + !bVar8)) break;
        puVar5 = puVar14;
        if (((ulong)puVar14 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar5 = (undefined8 *)0x0;
        }
        *puVar5 = uVar10;
        iVar12 = iVar12 + 2;
        puVar15 = puVar15 + 2;
        puVar14 = puVar14 + 2;
        if (iVar12 == 0x20) goto LAB_ffffff8008012b28;
      }
      iVar12 = iVar12 + 2;
      iVar13 = -0xe;
      puVar15 = puVar15 + 2;
      puVar14 = puVar14 + 2;
    } while (iVar12 != 0x20);
LAB_ffffff8008012b28:
    lVar7 = sp_el0;
    puVar4 = (uint *)(param_1 + 0x1f0);
    bVar8 = (uint *)0xfffffffffffffffb < puVar4;
    uVar2 = param_1 + 500;
    uVar11 = 0;
    if (!bVar8 || uVar2 == 0) {
      uVar11 = *(ulong *)(lVar7 + 8);
    }
    if (bVar8) {
      uVar2 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar2,~uVar11) || CARRY8(uVar2 + ~uVar11,(ulong)bVar8)) && uVar2 != uVar11 + !bVar8)
    {
      iVar13 = -0xe;
    }
    else {
      if (((ulong)puVar4 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar4 = (uint *)0x0;
      }
      *puVar4 = *(uint *)(lVar6 + 0xa80) & 0xf800009f | *(uint *)(lVar6 + 0xa84) & 0x7f79f00;
    }
    lVar6 = sp_el0;
    puVar1 = (undefined4 *)(param_1 + 0x1f8);
    bVar8 = (undefined4 *)0xfffffffffffffffb < puVar1;
    uVar2 = param_1 + 0x1fc;
    uVar11 = 0;
    if (!bVar8 || uVar2 == 0) {
      uVar11 = *(ulong *)(lVar6 + 8);
    }
    if (bVar8) {
      uVar2 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar2,~uVar11) || CARRY8(uVar2 + ~uVar11,(ulong)bVar8)) && uVar2 != uVar11 + !bVar8)
    {
      iVar13 = -0xe;
    }
    else {
      if (((ulong)puVar1 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar1 = (undefined4 *)0x0;
      }
      *puVar1 = 0x40000000;
    }
    lVar6 = sp_el0;
    puVar1 = (undefined4 *)(param_1 + 0x1fc);
    bVar8 = (undefined4 *)0xfffffffffffffffb < puVar1;
    uVar2 = param_1 + 0x200;
    uVar11 = 0;
    if (!bVar8 || uVar2 == 0) {
      uVar11 = *(ulong *)(lVar6 + 8);
    }
    if (bVar8) {
      uVar2 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar2,~uVar11) || CARRY8(uVar2 + ~uVar11,(ulong)bVar8)) && uVar2 != uVar11 + !bVar8)
    {
      iVar13 = -0xe;
    }
    else {
      if (((ulong)puVar1 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar1 = (undefined4 *)0x0;
      }
      *puVar1 = 0;
    }
    lVar6 = sp_el0;
    puVar1 = (undefined4 *)(param_1 + 0x200);
    bVar8 = (undefined4 *)0xfffffffffffffffb < puVar1;
    uVar2 = param_1 + 0x204;
    uVar11 = 0;
    if (!bVar8 || uVar2 == 0) {
      uVar11 = *(ulong *)(lVar6 + 8);
    }
    if (bVar8) {
      uVar2 = 0xffffffffffffffff;
    }
    if (!CARRY8(uVar2,~uVar11) && !CARRY8(uVar2 + ~uVar11,(ulong)bVar8) || uVar2 == uVar11 + !bVar8)
    {
      if (((ulong)puVar1 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar1 = (undefined4 *)0x0;
      }
      *puVar1 = 0;
      if (iVar13 == 0) goto LAB_ffffff8008012868;
    }
    uVar16 = 0xfffffff2;
  }
LAB_ffffff8008012868:
  lVar6 = sp_el0;
  puVar15 = (undefined8 *)(param_1 + 0x208);
  bVar8 = (undefined8 *)0xfffffffffffffff7 < puVar15;
  uVar2 = param_1 + 0x210;
  uVar11 = 0;
  if (!bVar8 || uVar2 == 0) {
    uVar11 = *(ulong *)(lVar6 + 8);
  }
  if (bVar8) {
    uVar2 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar2,~uVar11) || CARRY8(uVar2 + ~uVar11,(ulong)bVar8)) && uVar2 != uVar11 + !bVar8) {
    uVar16 = 0xfffffff2;
  }
  else {
    if (((ulong)puVar15 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar15 = (undefined8 *)0x0;
    }
    *puVar15 = 0;
  }
  return uVar16;
}

