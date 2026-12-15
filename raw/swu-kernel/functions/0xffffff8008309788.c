// 功能：功能未能确认；检查条件 param_2 == 1。
// rea decompile_all
// name: FUN_ffffff8008309788
// address: 0xffffff8008309788
// body: available
// range: 0xffffff8008309788-0xffffff80083097fb inclusive
// range: 0xffffff8008309800-0xffffff80083099eb inclusive
// range: 0xffffff80083099f0-0xffffff8008309b5b inclusive
// range: 0xffffff8008309b60-0xffffff8008309b7b inclusive
// range: 0xffffff8008309b80-0xffffff8008309b9b inclusive
// range: 0xffffff8008309ba0-0xffffff8008309bbb inclusive
// range: 0xffffff8008309bc0-0xffffff8008309bdb inclusive
// range: 0xffffff8008309be0-0xffffff8008309bfb inclusive
// range: 0xffffff8008309c00-0xffffff8008309c1b inclusive
// range: 0xffffff8008309c20-0xffffff8008309c43 inclusive
// range: 0xffffff8008309c48-0xffffff8008309cab inclusive
// range: 0xffffff8008309cb0-0xffffff8008309cbb inclusive
// range: 0xffffff8008309cc0-0xffffff8008309ccb inclusive
// range: 0xffffff8008309cd0-0xffffff8008309cdb inclusive
// range: 0xffffff8008309ce0-0xffffff8008309ceb inclusive
// range: 0xffffff8008309cf0-0xffffff8008309cfb inclusive
// range: 0xffffff8008309d00-0xffffff8008309d0b inclusive
// range: 0xffffff8008309d10-0xffffff8008309d1b inclusive
// range: 0xffffff8008309d20-0xffffff8008309d2b inclusive
// range: 0xffffff8008309d30-0xffffff8008309d3b inclusive
// range: 0xffffff8008309d40-0xffffff8008309d4b inclusive
// range: 0xffffff8008309d50-0xffffff8008309d5b inclusive
// range: 0xffffff8008309d60-0xffffff8008309dc3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff8008309788
          (uint param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  undefined8 uVar18;
  long lVar19;
  uint uVar20;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int iStack_4;
  
  FUN_ffffff8008014090();
  if (param_2 == 1) {
    FUN_ffffff8008307258(1,1,param_3,param_4,param_5,param_6,&local_30);
  }
  else {
    if (param_2 != 2) {
      uVar18 = 0;
      goto LAB_ffffff80083097d4;
    }
    FUN_ffffff8008307258(0,0,param_3,param_4,param_5,param_6,&local_30);
  }
  local_30 = (int)(local_30 + 2) >> 2;
  local_2c = (int)(local_2c + 2) >> 2;
  local_28 = (int)(local_28 + 2) >> 2;
  local_24 = (int)(local_24 + 0x20) >> 6;
  iVar1 = local_20 + 2 >> 2;
  iVar2 = local_1c + 2 >> 2;
  iVar3 = local_18 + 2 >> 2;
  iVar4 = local_14 + 0x20 >> 6;
  iVar5 = local_10 + 2 >> 2;
  iVar6 = local_c + 2 >> 2;
  iVar7 = local_8 + 2 >> 2;
  if ((int)local_30 < 0x1000) {
    bVar8 = 0;
    if ((int)local_30 < -0xfff) {
      local_30 = 0xfffff001;
      bVar8 = 1;
    }
  }
  else {
    local_30 = 0xfff;
    bVar8 = 1;
  }
  if ((int)local_2c < 0x1000) {
    bVar9 = 0;
    if ((int)local_2c < -0xfff) {
      local_2c = 0xfffff001;
      bVar9 = 1;
    }
  }
  else {
    local_2c = 0xfff;
    bVar9 = 1;
  }
  if ((int)local_28 < 0x1000) {
    bVar11 = 0;
    if ((int)local_28 < -0xfff) {
      bVar11 = 1;
      local_28 = 0xfffff001;
    }
  }
  else {
    bVar11 = 1;
    local_28 = 0xfff;
  }
  uVar20 = 0x3ffff;
  if ((int)local_24 < 0x40000) {
    uVar20 = 0xfffc0001;
    bVar10 = 0;
    if ((int)local_24 < -0x3ffff) goto LAB_ffffff800830990c;
  }
  else {
LAB_ffffff800830990c:
    bVar10 = 1;
    local_24 = uVar20;
  }
  if (iVar1 < 0x1000) {
    bVar13 = 0;
    if (iVar1 < -0xfff) {
      bVar13 = 1;
    }
  }
  else {
    bVar13 = 1;
  }
  if (iVar2 < 0x1000) {
    bVar12 = 0;
    if (iVar2 < -0xfff) {
      bVar12 = 1;
    }
  }
  else {
    bVar12 = 1;
  }
  if (iVar3 < 0x1000) {
    bVar15 = 0;
    if (iVar3 < -0xfff) {
      bVar15 = 1;
    }
  }
  else {
    bVar15 = 1;
  }
  if (iVar4 < 0x40000) {
    bVar14 = 0;
    if (iVar4 < -0x3ffff) goto LAB_ffffff800830997c;
  }
  else {
LAB_ffffff800830997c:
    bVar14 = 1;
  }
  if (iVar5 < 0x1000) {
    bVar17 = 0;
    if (iVar5 < -0xfff) {
      bVar17 = 1;
    }
  }
  else {
    bVar17 = 1;
  }
  if (iVar6 < 0x1000) {
    bVar16 = 0;
    if (iVar6 < -0xfff) {
      bVar16 = 1;
    }
  }
  else {
    bVar16 = 1;
  }
  if ((((iVar7 < 0x1000) && (-0x1000 < iVar7)) && ((iStack_4 + 0x20 >> 6) + 0x3ffffU < 0x7ffff)) &&
     (!(bool)(bVar17 | bVar16 | bVar15 | bVar14 | bVar13 | bVar12 | bVar11 | bVar10 | bVar9 | bVar8)
     )) {
    if (param_2 == 1) {
      lVar19 = *(long *)((ulong)param_1 * 8 + -0x7ff7533410);
      *(uint *)(lVar19 + 0x140) = *(uint *)(lVar19 + 0x140) | 0xff;
      *(uint *)(lVar19 + 0x140) = *(uint *)(lVar19 + 0x140) & 0xff00ffff;
      *(uint *)(lVar19 + 0x144) = *(uint *)(lVar19 + 0x144) | 0xff;
      *(uint *)(lVar19 + 0x144) = *(uint *)(lVar19 + 0x144) & 0xff00ffff;
      *(uint *)(lVar19 + 0x148) = *(uint *)(lVar19 + 0x148) | 0xff;
      *(uint *)(lVar19 + 0x148) = *(uint *)(lVar19 + 0x148) & 0xff00ffff;
    }
    else if (param_2 == 2) {
      lVar19 = *(long *)((ulong)param_1 * 8 + -0x7ff7533410);
      *(uint *)(lVar19 + 0x140) = *(uint *)(lVar19 + 0x140) & 0xffffff00 | 0xeb;
      *(uint *)(lVar19 + 0x140) =
           *(uint *)(lVar19 + 0x140) & 0xff000000 | *(uint *)(lVar19 + 0x140) & 0xffff | 0x100000;
      *(uint *)(lVar19 + 0x144) = *(uint *)(lVar19 + 0x144) & 0xffffff00 | 0xf0;
      *(uint *)(lVar19 + 0x144) =
           *(uint *)(lVar19 + 0x144) & 0xff000000 | *(uint *)(lVar19 + 0x144) & 0xffff | 0x100000;
      *(uint *)(lVar19 + 0x148) = *(uint *)(lVar19 + 0x148) & 0xffffff00 | 0xf0;
      *(uint *)(lVar19 + 0x148) =
           *(uint *)(lVar19 + 0x148) & 0xff000000 | *(uint *)(lVar19 + 0x148) & 0xffff | 0x100000;
    }
    else {
      lVar19 = *(long *)((ulong)param_1 * 8 + -0x7ff7533410);
    }
    uVar20 = local_30;
    if ((int)local_30 < 0) {
      uVar20 = -local_30 | 0x1000;
    }
    *(uint *)(lVar19 + 0x110) = *(uint *)(lVar19 + 0x110) & 0xffffe000 | uVar20 & 0x1fff;
    uVar20 = local_2c;
    if ((int)local_2c < 0) {
      uVar20 = -local_2c | 0x1000;
    }
    *(uint *)(lVar19 + 0x114) = *(uint *)(lVar19 + 0x114) & 0xffffe000 | uVar20 & 0x1fff;
    uVar20 = local_28;
    if ((int)local_28 < 0) {
      uVar20 = -local_28 | 0x1000;
    }
    *(uint *)(lVar19 + 0x118) = *(uint *)(lVar19 + 0x118) & 0xffffe000 | uVar20 & 0x1fff;
    uVar20 = local_24;
    if ((int)local_24 < 0) {
      uVar20 = -local_24 | 0x40000;
    }
    *(uint *)(lVar19 + 0x11c) = *(uint *)(lVar19 + 0x11c) & 0xfff80000 | uVar20 & 0x7ffff;
    uVar20 = local_30;
    if ((int)local_30 < 0) {
      uVar20 = -local_30 | 0x1000;
    }
    *(uint *)(lVar19 + 0x120) = *(uint *)(lVar19 + 0x120) & 0xffffe000 | uVar20 & 0x1fff;
    uVar20 = local_2c;
    if ((int)local_2c < 0) {
      uVar20 = -local_2c | 0x1000;
    }
    *(uint *)(lVar19 + 0x124) = *(uint *)(lVar19 + 0x124) & 0xffffe000 | uVar20 & 0x1fff;
    uVar20 = local_28;
    if ((int)local_28 < 0) {
      uVar20 = -local_28 | 0x1000;
    }
    *(uint *)(lVar19 + 0x128) = *(uint *)(lVar19 + 0x128) & 0xffffe000 | uVar20 & 0x1fff;
    uVar20 = local_24;
    if ((int)local_24 < 0) {
      uVar20 = -local_24 | 0x40000;
    }
    *(uint *)(lVar19 + 300) = *(uint *)(lVar19 + 300) & 0xfff80000 | uVar20 & 0x7ffff;
    if ((int)local_30 < 0) {
      local_30 = -local_30 | 0x1000;
    }
    *(uint *)(lVar19 + 0x130) = *(uint *)(lVar19 + 0x130) & 0xffffe000 | local_30 & 0x1fff;
    if ((int)local_2c < 0) {
      local_2c = -local_2c | 0x1000;
    }
    *(uint *)(lVar19 + 0x134) = *(uint *)(lVar19 + 0x134) & 0xffffe000 | local_2c & 0x1fff;
    if ((int)local_28 < 0) {
      local_28 = -local_28 | 0x1000;
    }
    *(uint *)(lVar19 + 0x138) = *(uint *)(lVar19 + 0x138) & 0xffffe000 | local_28 & 0x1fff;
    if ((int)local_24 < 0) {
      local_24 = -local_24 | 0x40000;
    }
    *(uint *)(lVar19 + 0x13c) = *(uint *)(lVar19 + 0x13c) & 0xfff80000 | local_24 & 0x7ffff;
    *(uint *)(lVar19 + 0x100) = *(uint *)(lVar19 + 0x100) | 0x80000000;
    return 0;
  }
  uVar18 = 0xffffffff;
LAB_ffffff80083097d4:
  lVar19 = *(long *)((ulong)param_1 * 8 + -0x7ff7533410);
  *(uint *)(lVar19 + 0x100) = *(uint *)(lVar19 + 0x100) & 0x7fffffff;
  return uVar18;
}

