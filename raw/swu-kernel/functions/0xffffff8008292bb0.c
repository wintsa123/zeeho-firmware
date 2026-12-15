// 功能：功能未能确认；检查 uVar11 与掩码 7 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008292bb0
// address: 0xffffff8008292bb0
// body: available
// range: 0xffffff8008292bb0-0xffffff8008292cb3 inclusive
// range: 0xffffff8008292cb8-0xffffff8008292d93 inclusive
// range: 0xffffff8008292d98-0xffffff8008292de3 inclusive
// range: 0xffffff8008292de8-0xffffff8008292e23 inclusive
// range: 0xffffff8008292e28-0xffffff8008292f4b inclusive
// range: 0xffffff8008292f50-0xffffff80082930b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff8008292bb0(ushort *param_1,ulong param_2,undefined4 *param_3,long *param_4)

{
  ushort *puVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  ushort *puVar5;
  undefined1 *puVar6;
  ushort *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  
  lVar12 = *param_4;
  puVar1 = (ushort *)((long)param_1 + param_2);
  if (param_2 < 3) {
    lVar12 = 0;
LAB_ffffff8008292e6c:
    *param_4 = lVar12;
    return 0xfffffffc;
  }
  bVar2 = (byte)*param_1;
  uVar11 = (ulong)bVar2;
  if (0x11 < bVar2) {
    puVar5 = (ushort *)((long)param_1 + 1);
    uVar13 = (ulong)(int)(bVar2 - 0x11);
    puVar8 = param_3;
    if (3 < (int)(bVar2 - 0x11)) goto LAB_ffffff8008292c04;
    uVar11 = (long)puVar1 - (long)puVar5;
    goto LAB_ffffff8008292c84;
  }
  uVar13 = 0;
  puVar9 = param_3;
LAB_ffffff8008292be4:
  do {
    while( true ) {
      bVar2 = (byte)uVar11;
      puVar7 = (ushort *)((long)param_1 + 1);
      if (0xf < uVar11) break;
      if (uVar13 != 0) {
        if (uVar13 == 4) {
          uVar13 = uVar11 & 3;
          puVar5 = param_1 + 1;
          uVar14 = 3;
          puVar4 = (undefined4 *)
                   ((long)puVar9 +
                   (-0x801 - (ulong)(bVar2 >> 2)) + (ulong)*(byte *)((long)param_1 + 1) * -4);
          goto LAB_ffffff8008292ce4;
        }
        puVar8 = (undefined4 *)
                 ((long)puVar9 + ~(ulong)(bVar2 >> 2) + (ulong)*(byte *)((long)param_1 + 1) * -4);
        if (puVar8 < param_3) goto LAB_ffffff8008292fd0;
        if (1 < (ulong)((long)param_3 + (lVar12 - (long)puVar9))) {
          puVar5 = param_1 + 1;
          uVar13 = uVar11 & 3;
          *(undefined1 *)puVar9 = *(undefined1 *)puVar8;
          *(undefined1 *)((long)puVar9 + 1) = *(undefined1 *)((long)puVar8 + 1);
          uVar11 = (long)puVar1 - (long)puVar5;
          puVar8 = (undefined4 *)((long)puVar9 + 2);
          goto LAB_ffffff8008292c84;
        }
        goto LAB_ffffff8008292fe0;
      }
      if (uVar11 == 0) {
        puVar5 = puVar7;
        while ((byte)*puVar5 == 0) {
          puVar5 = (ushort *)((long)puVar5 + 1);
          if (puVar5 == puVar1) goto LAB_ffffff8008292f44;
        }
        if (0x1010101010100ff < (ulong)((long)puVar5 - (long)puVar7)) {
          return 0xffffffff;
        }
        uVar11 = ((long)puVar5 - (long)puVar7) * 0xff + (ulong)(byte)*puVar5 + 0xf;
        puVar7 = (ushort *)((long)puVar5 + 1);
      }
      uVar13 = uVar11 + 3;
      puVar5 = puVar7;
      puVar8 = puVar9;
LAB_ffffff8008292c04:
      uVar11 = (long)param_3 + (lVar12 - (long)puVar8);
      if (((ulong)((long)puVar1 - (long)puVar5) < uVar13 + 0xf) || (uVar11 < uVar13 + 0xf)) {
        puVar9 = puVar8;
        if (uVar11 < uVar13) goto LAB_ffffff8008292fe0;
        uVar11 = 0;
        if ((ulong)((long)puVar1 - (long)puVar5) < uVar13 + 3) {
LAB_ffffff8008292e78:
          lVar12 = (long)puVar8 - (long)param_3;
          goto LAB_ffffff8008292e6c;
        }
        do {
          *(byte *)((long)puVar8 + uVar11) = *(byte *)((long)puVar5 + uVar11);
          uVar11 = uVar11 + 1;
        } while (uVar13 != uVar11);
        puVar9 = (undefined4 *)((long)puVar8 + uVar13);
        param_1 = (ushort *)((long)puVar5 + uVar13);
        uVar11 = (ulong)*(byte *)((long)puVar5 + uVar13);
        uVar13 = 4;
      }
      else {
        param_1 = (ushort *)((long)puVar5 + uVar13);
        puVar9 = (undefined4 *)((long)puVar8 + uVar13);
        do {
          puVar7 = puVar5 + 8;
          *puVar8 = *(undefined4 *)puVar5;
          puVar8[1] = *(undefined4 *)(puVar5 + 2);
          puVar8[2] = *(undefined4 *)(puVar5 + 4);
          puVar8[3] = *(undefined4 *)(puVar5 + 6);
          puVar5 = puVar7;
          puVar8 = puVar8 + 4;
        } while (puVar7 < param_1);
        uVar11 = (ulong)(byte)*param_1;
        uVar13 = 4;
      }
    }
    if (uVar11 < 0x40) {
      if (uVar11 < 0x20) {
        uVar14 = (uVar11 & 7) + 2;
        if ((uVar11 & 7) == 0) {
          puVar5 = puVar7;
          while ((byte)*puVar5 == 0) {
            puVar5 = (ushort *)((long)puVar5 + 1);
            if (puVar5 == puVar1) goto LAB_ffffff8008292f44;
          }
          uVar11 = (long)puVar5 - (long)puVar7;
          if (0x1010101010100ff < uVar11) {
            return 0xffffffff;
          }
          puVar7 = (ushort *)((long)puVar5 + 1);
          uVar14 = uVar11 * 0xff + (ulong)(byte)*puVar5 + 9;
          if ((ulong)((long)puVar1 - (long)puVar7) < 2) goto LAB_ffffff8008292f44;
        }
        puVar5 = puVar7 + 1;
        uVar13 = (ulong)*puVar7 & 3;
        puVar4 = (undefined4 *)((long)puVar9 - ((ulong)(*puVar7 >> 2) + (ulong)(bVar2 & 8) * 0x800))
        ;
        if (puVar9 == puVar4) {
          *param_4 = (long)puVar9 - (long)param_3;
          if (uVar14 != 3) {
            return 0xffffffff;
          }
          if (puVar1 == puVar5) {
            return 0;
          }
          uVar3 = 0xfffffffc;
          if (puVar5 < puVar1) {
            uVar3 = 0xfffffff8;
          }
          return uVar3;
        }
        puVar4 = puVar4 + -0x1000;
      }
      else {
        uVar14 = (uVar11 & 0x1f) + 2;
        if ((uVar11 & 0x1f) == 0) {
          puVar5 = puVar7;
          while ((byte)*puVar5 == 0) {
            puVar5 = (ushort *)((long)puVar5 + 1);
            if (puVar5 == puVar1) goto LAB_ffffff8008292f44;
          }
          uVar11 = (long)puVar5 - (long)puVar7;
          if (0x1010101010100ff < uVar11) {
            return 0xffffffff;
          }
          puVar7 = (ushort *)((long)puVar5 + 1);
          uVar14 = uVar11 * 0xff + (ulong)(byte)*puVar5 + 0x21;
          if ((ulong)((long)puVar1 - (long)puVar7) < 2) {
LAB_ffffff8008292f44:
            lVar12 = (long)puVar9 - (long)param_3;
            goto LAB_ffffff8008292e6c;
          }
        }
        puVar5 = puVar7 + 1;
        uVar13 = (ulong)*puVar7 & 3;
        puVar4 = (undefined4 *)((long)puVar9 + ~(ulong)(*puVar7 >> 2));
      }
    }
    else {
      uVar13 = uVar11 & 3;
      uVar14 = (ulong)(bVar2 >> 5) + 1;
      puVar5 = param_1 + 1;
      puVar4 = (undefined4 *)
               ((long)puVar9 + ~((ulong)(bVar2 >> 2) & 7) + (ulong)*(byte *)((long)param_1 + 1) * -8
               );
    }
LAB_ffffff8008292ce4:
    if (puVar4 < param_3) {
LAB_ffffff8008292fd0:
      *param_4 = (long)puVar9 - (long)param_3;
      return 0xfffffffa;
    }
    if ((long)puVar9 - (long)puVar4 < 8) {
      if ((ulong)((long)param_3 + (lVar12 - (long)puVar9)) < uVar14) {
LAB_ffffff8008292fe0:
        *param_4 = (long)puVar9 - (long)param_3;
        return 0xfffffffb;
      }
      *(undefined1 *)puVar9 = *(undefined1 *)puVar4;
      *(undefined1 *)((long)puVar9 + 1) = *(undefined1 *)((long)puVar4 + 1);
      puVar6 = (undefined1 *)((long)puVar4 + 2);
      puVar4 = (undefined4 *)((long)puVar9 + 2);
      do {
        puVar8 = (undefined4 *)((long)puVar4 + 1);
        *(undefined1 *)puVar4 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar4 = puVar8;
      } while (puVar8 < (undefined4 *)((long)puVar9 + uVar14));
      uVar11 = (long)puVar1 - (long)puVar5;
LAB_ffffff8008292c84:
      if (uVar11 < 6) {
LAB_ffffff8008292d4c:
        uVar14 = (long)param_3 + (lVar12 - (long)puVar8);
        param_1 = puVar5;
        puVar9 = puVar8;
        if (uVar11 < uVar13 + 3) goto LAB_ffffff8008292e78;
      }
      else {
        uVar14 = (long)param_3 + (lVar12 - (long)puVar8);
        param_1 = puVar5;
        puVar9 = puVar8;
        if (3 < uVar14) {
          puVar9 = (undefined4 *)((long)puVar8 + uVar13);
          param_1 = (ushort *)((long)puVar5 + uVar13);
          *puVar8 = *(undefined4 *)puVar5;
          uVar11 = (ulong)*(byte *)((long)puVar5 + uVar13);
          goto LAB_ffffff8008292be4;
        }
      }
      if (uVar14 < uVar13) goto LAB_ffffff8008292fe0;
      uVar11 = 0;
      if (uVar13 == 0) {
        uVar11 = (ulong)(byte)*param_1;
      }
      else {
        do {
          *(byte *)((long)puVar9 + uVar11) = *(byte *)((long)param_1 + uVar11);
          uVar11 = uVar11 + 1;
        } while (uVar13 != uVar11);
        puVar9 = (undefined4 *)((long)puVar9 + uVar13);
        uVar11 = (ulong)*(byte *)((long)param_1 + uVar13);
        param_1 = (ushort *)((long)param_1 + uVar13);
      }
      goto LAB_ffffff8008292be4;
    }
    uVar11 = (long)param_3 + (lVar12 - (long)puVar9);
    puVar8 = (undefined4 *)((long)puVar9 + uVar14);
    if (uVar11 < uVar14 + 0xf) {
      if (uVar14 <= uVar11) {
        do {
          puVar10 = (undefined4 *)((long)puVar9 + 1);
          *(undefined1 *)puVar9 = *(undefined1 *)puVar4;
          puVar4 = (undefined4 *)((long)puVar4 + 1);
          puVar9 = puVar10;
        } while (puVar10 < puVar8);
        uVar11 = (long)puVar1 - (long)puVar5;
        puVar8 = puVar10;
        goto LAB_ffffff8008292c84;
      }
      goto LAB_ffffff8008292fe0;
    }
    do {
      puVar10 = puVar9 + 4;
      *puVar9 = *puVar4;
      puVar9[1] = puVar4[1];
      puVar9[2] = puVar4[2];
      puVar9[3] = puVar4[3];
      puVar4 = puVar4 + 4;
      puVar9 = puVar10;
    } while (puVar10 < puVar8);
    uVar11 = (long)puVar1 - (long)puVar5;
    if (uVar11 < 6) goto LAB_ffffff8008292d4c;
    *puVar8 = *(undefined4 *)puVar5;
    uVar11 = (ulong)*(byte *)((long)puVar5 + uVar13);
    param_1 = (ushort *)((long)puVar5 + uVar13);
    puVar9 = (undefined4 *)((long)puVar8 + uVar13);
  } while( true );
}

