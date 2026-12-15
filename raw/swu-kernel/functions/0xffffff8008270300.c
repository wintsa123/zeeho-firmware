// 功能：功能未能确认；检查 param_3 与掩码 0x3f 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008270300
// address: 0xffffff8008270300
// body: available
// range: 0xffffff8008270300-0xffffff80082703e7 inclusive
// range: 0xffffff8008270400-0xffffff8008270453 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008270300(undefined8 *param_1,undefined8 *param_2,ulong param_3)

{
  bool bVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  if (param_3 < 0x10) goto LAB_ffffff8008270380;
  uVar5 = -(long)param_2 & 0xf;
  if (uVar5 != 0) {
    param_3 = param_3 - uVar5;
    uVar4 = (uint)uVar5;
    puVar2 = param_2;
    puVar6 = param_1;
    if ((-(long)param_2 & 1U) != 0) {
      puVar2 = (undefined8 *)((long)param_2 + 1);
      puVar6 = (undefined8 *)((long)param_1 + 1);
      *(undefined1 *)param_1 = *(undefined1 *)param_2;
    }
    puVar3 = puVar2;
    puVar7 = puVar6;
    if ((uVar4 >> 1 & 1) != 0) {
      puVar3 = (undefined8 *)((long)puVar2 + 2);
      puVar7 = (undefined8 *)((long)puVar6 + 2);
      *(undefined2 *)puVar6 = *(undefined2 *)puVar2;
    }
    puVar2 = puVar3;
    puVar6 = puVar7;
    if ((uVar4 >> 2 & 1) != 0) {
      puVar2 = (undefined8 *)((long)puVar3 + 4);
      puVar6 = (undefined8 *)((long)puVar7 + 4);
      *(undefined4 *)puVar7 = *(undefined4 *)puVar3;
    }
    param_2 = puVar2;
    param_1 = puVar6;
    if (uVar4 >> 3 != 0) {
      param_2 = puVar2 + 1;
      param_1 = puVar6 + 1;
      *puVar6 = *puVar2;
    }
  }
  if (0x3f < (long)param_3) {
    if ((long)param_3 < 0x80) {
      uVar8 = param_2[1];
      *param_1 = *param_2;
      param_1[1] = uVar8;
      uVar10 = param_2[3];
      uVar8 = param_2[4];
      uVar12 = param_2[5];
      param_1[2] = param_2[2];
      param_1[3] = uVar10;
      param_1[4] = uVar8;
      param_1[5] = uVar12;
      uVar8 = param_2[7];
      param_1[6] = param_2[6];
      param_1[7] = uVar8;
      param_2 = param_2 + 8;
      param_3 = param_3 - 0x80;
      param_1 = param_1 + 8;
    }
    else {
      uVar8 = *param_2;
      uVar9 = param_2[1];
      uVar10 = param_2[2];
      uVar11 = param_2[3];
      uVar12 = param_2[4];
      uVar13 = param_2[5];
      uVar14 = param_2[6];
      uVar15 = param_2[7];
      puVar2 = param_2 + 8;
      uVar5 = param_3 - 0x80;
      do {
        puVar6 = param_1;
        *puVar6 = uVar8;
        puVar6[1] = uVar9;
        uVar8 = *puVar2;
        uVar9 = puVar2[1];
        puVar6[2] = uVar10;
        puVar6[3] = uVar11;
        uVar10 = puVar2[2];
        uVar11 = puVar2[3];
        puVar6[4] = uVar12;
        puVar6[5] = uVar13;
        uVar12 = puVar2[4];
        uVar13 = puVar2[5];
        puVar6[6] = uVar14;
        puVar6[7] = uVar15;
        param_2 = puVar2 + 8;
        uVar14 = puVar2[6];
        uVar15 = puVar2[7];
        param_3 = uVar5 - 0x40;
        bVar1 = 0x3f < (long)uVar5;
        puVar2 = param_2;
        uVar5 = param_3;
        param_1 = puVar6 + 8;
      } while (bVar1);
      puVar6[8] = uVar8;
      puVar6[9] = uVar9;
      puVar6[10] = uVar10;
      puVar6[0xb] = uVar11;
      puVar6[0xc] = uVar12;
      puVar6[0xd] = uVar13;
      puVar6[0xe] = uVar14;
      puVar6[0xf] = uVar15;
      param_1 = puVar6 + 0x10;
    }
    if ((param_3 & 0x3f) == 0) {
      return;
    }
  }
  if ((param_3 & 0x30) == 0) goto LAB_ffffff8008270380;
  uVar4 = (uint)(param_3 & 0x30);
  puVar2 = param_2;
  puVar6 = param_1;
  if (uVar4 == 0x20) {
LAB_ffffff8008270370:
    puVar3 = puVar2 + 2;
    uVar8 = puVar2[1];
    puVar7 = puVar6 + 2;
    *puVar6 = *puVar2;
    puVar6[1] = uVar8;
  }
  else {
    puVar3 = param_2;
    puVar7 = param_1;
    if (0x1f < uVar4) {
      puVar2 = param_2 + 2;
      uVar8 = param_2[1];
      puVar6 = param_1 + 2;
      *param_1 = *param_2;
      param_1[1] = uVar8;
      goto LAB_ffffff8008270370;
    }
  }
  param_2 = puVar3 + 2;
  uVar8 = puVar3[1];
  param_1 = puVar7 + 2;
  *puVar7 = *puVar3;
  puVar7[1] = uVar8;
LAB_ffffff8008270380:
  uVar4 = (uint)param_3;
  puVar2 = param_2;
  puVar6 = param_1;
  if ((uVar4 >> 3 & 1) != 0) {
    puVar2 = param_2 + 1;
    puVar6 = param_1 + 1;
    *param_1 = *param_2;
  }
  puVar3 = puVar2;
  puVar7 = puVar6;
  if ((uVar4 >> 2 & 1) != 0) {
    puVar3 = (undefined8 *)((long)puVar2 + 4);
    puVar7 = (undefined8 *)((long)puVar6 + 4);
    *(undefined4 *)puVar6 = *(undefined4 *)puVar2;
  }
  puVar2 = puVar3;
  puVar6 = puVar7;
  if ((uVar4 >> 1 & 1) != 0) {
    puVar2 = (undefined8 *)((long)puVar3 + 2);
    puVar6 = (undefined8 *)((long)puVar7 + 2);
    *(undefined2 *)puVar7 = *(undefined2 *)puVar3;
  }
  if ((param_3 & 1) != 0) {
    *(undefined1 *)puVar6 = *(undefined1 *)puVar2;
  }
  return;
}

