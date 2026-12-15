// 功能：功能未能确认；检查 uVar3 与掩码 0x10700000 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80084f94c8
// address: 0xffffff80084f94c8
// body: available
// range: 0xffffff80084f94c8-0xffffff80084f96cb inclusive
// range: 0xffffff80084f96d0-0xffffff80084f96f3 inclusive
// range: 0xffffff80084f96f8-0xffffff80084f981f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff80084f94c8(byte *param_1,int param_2,undefined8 *param_3,uint param_4,long *param_5)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined1 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar11;
  undefined8 *puVar10;
  ulong uVar12;
  ulong uVar13;
  undefined8 *puVar14;
  long lVar15;
  uint uVar16;
  byte *pbVar17;
  undefined8 *puVar18;
  undefined1 uStack0000000000000000;
  byte *local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  local_10 = 0;
  uStack_8 = 0;
  local_18 = param_1;
  if (param_2 < 0) {
    param_2 = FUN_ffffff8008270990(param_1);
  }
  uVar16 = 0;
  uVar5 = 0x20410000;
  puVar18 = (undefined8 *)0x0;
  pbVar17 = (byte *)0x0;
  puVar14 = &local_10;
LAB_ffffff80084f9524:
  puVar9 = puVar14;
  if ((param_2 < 1) || (bVar2 = *local_18, bVar2 == 0 || bVar2 == param_4)) {
LAB_ffffff80084f9600:
    uVar4 = 0x10000000;
LAB_ffffff80084f9604:
    if ((uVar5 & uVar4) == 0) {
LAB_ffffff80084f9674:
      uVar7 = 0;
      goto LAB_ffffff80084f9678;
    }
LAB_ffffff80084f960c:
    if (uVar5 >> 0x1d == 0) {
      puVar9 = (undefined8 *)((long)puVar14 + 2);
      *(char *)puVar14 = (char)(uVar16 >> 8);
      *(char *)((long)puVar14 + 1) = (char)uVar16;
    }
    if ((uVar4 >> 0x1c & 1) != 0) goto LAB_ffffff80084f9748;
    uVar16 = uVar5 & 0x700000;
    if (uVar16 == 0x200000) {
      uVar5 = 0x30010000;
      if ((ulong)((long)puVar9 - (long)&local_10) < 0x10) {
        uVar5 = 0x10010000;
      }
      puVar18 = puVar9;
    }
    else if (uVar16 < 0x200001) {
      uVar5 = 0x10000;
      if (uVar16 != 0x100000) goto LAB_ffffff80084f96c4;
    }
    else {
      uVar5 = 0x200000;
      if ((uVar16 != 0x400000) && (uVar5 = 0x210000, uVar16 != 0x500000)) {
LAB_ffffff80084f96c4:
        uVar5 = 0;
      }
    }
    uVar16 = 0;
    local_18 = local_18 + 1;
    puVar14 = puVar9;
    pbVar17 = local_18;
    if (puVar18 == (undefined8 *)0x0) {
LAB_ffffff80084f9664:
      puVar8 = (undefined1 *)((long)puVar14 + 4);
      puVar18 = (undefined8 *)0x0;
      goto LAB_ffffff80084f95c4;
    }
LAB_ffffff80084f95b4:
    puVar8 = (undefined1 *)((long)puVar9 + 4);
    puVar14 = puVar9;
    if (&uStack0000000000000000 <= puVar8) goto LAB_ffffff80084f95c4;
LAB_ffffff80084f95f0:
    uVar5 = uVar5 | 0x800000;
LAB_ffffff80084f95d0:
    if (&uStack0000000000000000 <= puVar14) {
      uVar5 = uVar5 & 0xff8effff;
    }
    param_2 = param_2 + -1;
    goto LAB_ffffff80084f9524;
  }
  if (bVar2 == 0x3a) {
    uVar4 = 0x700000;
    goto LAB_ffffff80084f9604;
  }
  if (bVar2 != 0x2e) {
    uVar3 = FUN_ffffff800828a280();
    if ((int)uVar3 < 0) {
      if (param_4 == 0xffffffff) goto LAB_ffffff80084f9600;
      goto LAB_ffffff80084f9674;
    }
    uVar4 = uVar3 | 0x10000;
    if ((uVar5 & uVar4) == 0) goto LAB_ffffff80084f9674;
    if ((uVar3 & 0x10700000) != 0) goto LAB_ffffff80084f960c;
    if ((uVar3 & 0x800000) != 0) goto LAB_ffffff80084f971c;
    uVar4 = uVar16 << 4;
    uVar16 = uVar3 & 0xff | uVar4;
    uVar5 = 0x10110000;
    if ((uVar4 & 0xf000) != 0) {
      uVar5 = 0x10100000;
    }
    if (puVar18 != (undefined8 *)0x0) {
      if (&uStack0000000000000000 <= (undefined1 *)((long)puVar14 + 2U)) goto LAB_ffffff80084f96a0;
      local_18 = local_18 + 1;
      goto LAB_ffffff80084f95b4;
    }
    if (&uStack0000000000000000 <= (undefined1 *)((long)puVar14 + 2U)) {
LAB_ffffff80084f96a0:
      uVar5 = uVar5 & 0xffafffff;
      local_18 = local_18 + 1;
      if (puVar18 != (undefined8 *)0x0) goto LAB_ffffff80084f95b4;
      goto LAB_ffffff80084f9664;
    }
    uVar5 = uVar5 & 0xefffffff | 0x400000;
    puVar8 = (undefined1 *)((long)puVar14 + 4);
    local_18 = local_18 + 1;
    puVar18 = (undefined8 *)0x0;
LAB_ffffff80084f95c4:
    if (puVar8 == &uStack0000000000000000) goto LAB_ffffff80084f95f0;
    goto LAB_ffffff80084f95d0;
  }
  if ((uVar5 >> 0x17 & 1) == 0) goto LAB_ffffff80084f9674;
LAB_ffffff80084f971c:
  pbVar1 = pbVar17;
  if (pbVar17 == (byte *)0x0) {
    pbVar1 = local_18;
  }
  uVar7 = FUN_ffffff80084f9350
                    (pbVar1,param_2 + ((int)local_18 - (int)pbVar17),puVar14,param_4,&local_18);
  if ((int)uVar7 < 1) goto LAB_ffffff80084f9678;
  puVar9 = (undefined8 *)((long)puVar14 + 4);
LAB_ffffff80084f9748:
  puVar14 = (undefined8 *)((long)puVar9 + -1);
  if (puVar18 == (undefined8 *)0x0) {
    uVar7 = 1;
    *param_3 = local_10;
    param_3[1] = uStack_8;
    goto LAB_ffffff80084f9678;
  }
  if (puVar14 < puVar18) {
    lVar15 = (long)puVar18 - (long)&local_10;
    uVar13 = 0xf;
    uVar12 = 0xf;
    if (lVar15 < 0x10) goto LAB_ffffff80084f979c;
    uVar5 = 0xf;
LAB_ffffff80084f97b8:
    do {
      *(undefined1 *)((long)param_3 + (long)(int)uVar5) = *(undefined1 *)puVar14;
      uVar5 = uVar5 - 1;
      puVar14 = (undefined8 *)((long)puVar14 + -1);
    } while (uVar5 != 0xffffffff);
  }
  else {
    iVar6 = 0xf;
    puVar11 = puVar14;
    do {
      puVar10 = (undefined8 *)((long)puVar11 + -1);
      *(undefined1 *)((long)param_3 + (long)iVar6) = *(undefined1 *)puVar11;
      iVar6 = iVar6 + -1;
      puVar11 = puVar10;
    } while (puVar10 != (undefined8 *)((long)puVar18 + -1));
    uVar5 = ((int)puVar18 - (int)puVar14) + 0xe;
    lVar15 = (long)puVar18 - (long)&local_10;
    puVar14 = (undefined8 *)((long)puVar14 + ((long)puVar18 - (long)puVar9));
    uVar12 = (ulong)(int)uVar5;
    uVar13 = (ulong)uVar5;
    if (lVar15 <= (long)uVar12) {
LAB_ffffff80084f979c:
      do {
        uVar5 = (int)uVar13 - 1;
        *(undefined1 *)((long)param_3 + uVar12) = 0;
        uVar12 = (ulong)(int)uVar5;
        uVar13 = uVar12;
      } while (lVar15 <= (long)uVar12);
    }
    if (-1 < (int)uVar5) goto LAB_ffffff80084f97b8;
  }
  uVar7 = 1;
LAB_ffffff80084f9678:
  if (param_5 != (long *)0x0) {
    *param_5 = (long)local_18;
  }
  return uVar7;
}

