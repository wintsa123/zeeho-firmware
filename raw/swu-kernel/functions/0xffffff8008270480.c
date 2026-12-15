// 功能：功能未能确认；检查 param_3 与掩码 0x3f 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008270480
// address: 0xffffff8008270480
// body: available
// range: 0xffffff8008270480-0xffffff800827057b inclusive
// range: 0xffffff8008270580-0xffffff80082705d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008270480(undefined8 *param_1,undefined8 *param_2,ulong param_3)

{
  bool bVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  if ((param_1 < param_2) || ((undefined8 *)((long)param_2 + param_3) <= param_1)) {
    if (param_3 < 0x10) goto LAB_ffffff8008270380;
    uVar7 = -(long)param_2 & 0xf;
    if (uVar7 != 0) {
      param_3 = param_3 - uVar7;
      uVar5 = (uint)uVar7;
      puVar4 = param_2;
      puVar9 = param_1;
      if ((-(long)param_2 & 1U) != 0) {
        puVar4 = (undefined8 *)((long)param_2 + 1);
        puVar9 = (undefined8 *)((long)param_1 + 1);
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
      }
      puVar2 = puVar4;
      puVar8 = puVar9;
      if ((uVar5 >> 1 & 1) != 0) {
        puVar2 = (undefined8 *)((long)puVar4 + 2);
        puVar8 = (undefined8 *)((long)puVar9 + 2);
        *(undefined2 *)puVar9 = *(undefined2 *)puVar4;
      }
      puVar4 = puVar2;
      puVar9 = puVar8;
      if ((uVar5 >> 2 & 1) != 0) {
        puVar4 = (undefined8 *)((long)puVar2 + 4);
        puVar9 = (undefined8 *)((long)puVar8 + 4);
        *(undefined4 *)puVar8 = *(undefined4 *)puVar2;
      }
      param_2 = puVar4;
      param_1 = puVar9;
      if (uVar5 >> 3 != 0) {
        param_2 = puVar4 + 1;
        param_1 = puVar9 + 1;
        *puVar9 = *puVar4;
      }
    }
    if (0x3f < (long)param_3) {
      if ((long)param_3 < 0x80) {
        uVar10 = param_2[1];
        *param_1 = *param_2;
        param_1[1] = uVar10;
        uVar12 = param_2[3];
        uVar10 = param_2[4];
        uVar14 = param_2[5];
        param_1[2] = param_2[2];
        param_1[3] = uVar12;
        param_1[4] = uVar10;
        param_1[5] = uVar14;
        uVar10 = param_2[7];
        param_1[6] = param_2[6];
        param_1[7] = uVar10;
        param_2 = param_2 + 8;
        param_3 = param_3 - 0x80;
        param_1 = param_1 + 8;
      }
      else {
        uVar10 = *param_2;
        uVar11 = param_2[1];
        uVar12 = param_2[2];
        uVar13 = param_2[3];
        uVar14 = param_2[4];
        uVar15 = param_2[5];
        uVar16 = param_2[6];
        uVar17 = param_2[7];
        puVar4 = param_2 + 8;
        uVar7 = param_3 - 0x80;
        do {
          puVar9 = param_1;
          *puVar9 = uVar10;
          puVar9[1] = uVar11;
          uVar10 = *puVar4;
          uVar11 = puVar4[1];
          puVar9[2] = uVar12;
          puVar9[3] = uVar13;
          uVar12 = puVar4[2];
          uVar13 = puVar4[3];
          puVar9[4] = uVar14;
          puVar9[5] = uVar15;
          uVar14 = puVar4[4];
          uVar15 = puVar4[5];
          puVar9[6] = uVar16;
          puVar9[7] = uVar17;
          param_2 = puVar4 + 8;
          uVar16 = puVar4[6];
          uVar17 = puVar4[7];
          param_3 = uVar7 - 0x40;
          bVar1 = 0x3f < (long)uVar7;
          puVar4 = param_2;
          uVar7 = param_3;
          param_1 = puVar9 + 8;
        } while (bVar1);
        puVar9[8] = uVar10;
        puVar9[9] = uVar11;
        puVar9[10] = uVar12;
        puVar9[0xb] = uVar13;
        puVar9[0xc] = uVar14;
        puVar9[0xd] = uVar15;
        puVar9[0xe] = uVar16;
        puVar9[0xf] = uVar17;
        param_1 = puVar9 + 0x10;
      }
      if ((param_3 & 0x3f) == 0) {
        return;
      }
    }
    if ((param_3 & 0x30) == 0) goto LAB_ffffff8008270380;
    uVar5 = (uint)(param_3 & 0x30);
    puVar4 = param_2;
    puVar9 = param_1;
    if (uVar5 == 0x20) {
LAB_ffffff8008270370:
      puVar2 = puVar4 + 2;
      uVar10 = puVar4[1];
      puVar8 = puVar9 + 2;
      *puVar9 = *puVar4;
      puVar9[1] = uVar10;
    }
    else {
      puVar2 = param_2;
      puVar8 = param_1;
      if (0x1f < uVar5) {
        puVar4 = param_2 + 2;
        uVar10 = param_2[1];
        puVar9 = param_1 + 2;
        *param_1 = *param_2;
        param_1[1] = uVar10;
        goto LAB_ffffff8008270370;
      }
    }
    param_2 = puVar2 + 2;
    uVar10 = puVar2[1];
    param_1 = puVar8 + 2;
    *puVar8 = *puVar2;
    puVar8[1] = uVar10;
LAB_ffffff8008270380:
    uVar5 = (uint)param_3;
    puVar4 = param_2;
    puVar9 = param_1;
    if ((uVar5 >> 3 & 1) != 0) {
      puVar4 = param_2 + 1;
      puVar9 = param_1 + 1;
      *param_1 = *param_2;
    }
    puVar2 = puVar4;
    puVar8 = puVar9;
    if ((uVar5 >> 2 & 1) != 0) {
      puVar2 = (undefined8 *)((long)puVar4 + 4);
      puVar8 = (undefined8 *)((long)puVar9 + 4);
      *(undefined4 *)puVar9 = *(undefined4 *)puVar4;
    }
    puVar4 = puVar2;
    puVar9 = puVar8;
    if ((uVar5 >> 1 & 1) != 0) {
      puVar4 = (undefined8 *)((long)puVar2 + 2);
      puVar9 = (undefined8 *)((long)puVar8 + 2);
      *(undefined2 *)puVar8 = *(undefined2 *)puVar2;
    }
    if ((param_3 & 1) != 0) {
      *(undefined1 *)puVar9 = *(undefined1 *)puVar4;
    }
    return;
  }
  param_1 = (undefined8 *)((long)param_1 + param_3);
  param_2 = (undefined8 *)((long)param_2 + param_3);
  puVar4 = param_2;
  puVar9 = param_1;
  if (param_3 < 0x10) goto LAB_ffffff8008270514;
  uVar7 = (ulong)param_2 & 0xf;
  uVar6 = param_3;
  if (uVar7 != 0) {
    uVar6 = param_3 - uVar7;
    uVar5 = (uint)uVar7;
    if (((ulong)param_2 & 1) != 0) {
      param_2 = (undefined8 *)((long)param_2 - 1);
      param_1 = (undefined8 *)((long)param_1 + -1);
      *(undefined1 *)param_1 = *(undefined1 *)param_2;
    }
    if ((uVar5 >> 1 & 1) != 0) {
      param_2 = (undefined8 *)((long)param_2 - 2);
      param_1 = (undefined8 *)((long)param_1 + -2);
      *(undefined2 *)param_1 = *(undefined2 *)param_2;
    }
    if ((uVar5 >> 2 & 1) != 0) {
      param_2 = (undefined8 *)((long)param_2 - 4);
      param_1 = (undefined8 *)((long)param_1 + -4);
      *(undefined4 *)param_1 = *(undefined4 *)param_2;
    }
    if (uVar5 >> 3 != 0) {
      param_2 = param_2 + -1;
      param_1 = param_1 + -1;
      *param_1 = *param_2;
    }
  }
  puVar4 = param_2;
  param_3 = uVar6;
  puVar9 = param_1;
  if (0x3f < (long)uVar6) {
    param_3 = uVar6 - 0x80;
    if ((long)uVar6 < 0x80) {
      uVar10 = param_2[-1];
      param_1[-2] = param_2[-2];
      param_1[-1] = uVar10;
      uVar12 = param_2[-3];
      uVar10 = param_2[-6];
      uVar14 = param_2[-5];
      param_1[-4] = param_2[-4];
      param_1[-3] = uVar12;
      param_1[-6] = uVar10;
      param_1[-5] = uVar14;
      puVar4 = param_2 + -8;
      uVar10 = param_2[-7];
      puVar9 = param_1 + -8;
      *puVar9 = *puVar4;
      param_1[-7] = uVar10;
      if ((param_3 & 0x3f) == 0) {
        return;
      }
    }
    else {
      uVar10 = param_2[-2];
      uVar11 = param_2[-1];
      uVar12 = param_2[-4];
      uVar13 = param_2[-3];
      uVar14 = param_2[-6];
      uVar15 = param_2[-5];
      uVar16 = param_2[-8];
      uVar17 = param_2[-7];
      puVar9 = param_2 + -8;
      uVar7 = param_3;
      do {
        puVar2 = param_1;
        puVar2[-2] = uVar10;
        puVar2[-1] = uVar11;
        uVar10 = puVar9[-2];
        uVar11 = puVar9[-1];
        puVar2[-4] = uVar12;
        puVar2[-3] = uVar13;
        uVar12 = puVar9[-4];
        uVar13 = puVar9[-3];
        puVar2[-6] = uVar14;
        puVar2[-5] = uVar15;
        uVar14 = puVar9[-6];
        uVar15 = puVar9[-5];
        puVar2[-8] = uVar16;
        puVar2[-7] = uVar17;
        puVar4 = puVar9 + -8;
        uVar16 = *puVar4;
        uVar17 = puVar9[-7];
        param_3 = uVar7 - 0x40;
        bVar1 = 0x3f < (long)uVar7;
        puVar9 = puVar4;
        uVar7 = param_3;
        param_1 = puVar2 + -8;
      } while (bVar1);
      puVar2[-10] = uVar10;
      puVar2[-9] = uVar11;
      puVar2[-0xc] = uVar12;
      puVar2[-0xb] = uVar13;
      puVar2[-0xe] = uVar14;
      puVar2[-0xd] = uVar15;
      puVar9 = puVar2 + -0x10;
      *puVar9 = uVar16;
      puVar2[-0xf] = uVar17;
      if ((param_3 & 0x3f) == 0) {
        return;
      }
    }
  }
  if ((param_3 & 0x30) == 0) goto LAB_ffffff8008270514;
  uVar5 = (uint)(param_3 & 0x30);
  puVar2 = puVar4;
  puVar8 = puVar9;
  if (uVar5 == 0x20) {
LAB_ffffff8008270504:
    puVar3 = puVar2 + -2;
    uVar10 = puVar2[-1];
    puVar2 = puVar8 + -2;
    *puVar2 = *puVar3;
    puVar8[-1] = uVar10;
  }
  else {
    puVar3 = puVar4;
    puVar2 = puVar9;
    if (0x1f < uVar5) {
      puVar2 = puVar4 + -2;
      uVar10 = puVar4[-1];
      puVar8 = puVar9 + -2;
      *puVar8 = *puVar2;
      puVar9[-1] = uVar10;
      goto LAB_ffffff8008270504;
    }
  }
  puVar4 = puVar3 + -2;
  uVar10 = puVar3[-1];
  puVar9 = puVar2 + -2;
  *puVar9 = *puVar4;
  puVar2[-1] = uVar10;
LAB_ffffff8008270514:
  uVar5 = (uint)param_3;
  if ((uVar5 >> 3 & 1) != 0) {
    puVar4 = puVar4 + -1;
    puVar9 = puVar9 + -1;
    *puVar9 = *puVar4;
  }
  if ((uVar5 >> 2 & 1) != 0) {
    puVar4 = (undefined8 *)((long)puVar4 - 4);
    puVar9 = (undefined8 *)((long)puVar9 + -4);
    *(undefined4 *)puVar9 = *(undefined4 *)puVar4;
  }
  if ((uVar5 >> 1 & 1) != 0) {
    puVar4 = (undefined8 *)((long)puVar4 - 2);
    puVar9 = (undefined8 *)((long)puVar9 + -2);
    *(undefined2 *)puVar9 = *(undefined2 *)puVar4;
  }
  if ((param_3 & 1) != 0) {
    *(undefined1 *)((long)puVar9 + -1) = *(undefined1 *)((long)puVar4 - 1);
  }
  return;
}

