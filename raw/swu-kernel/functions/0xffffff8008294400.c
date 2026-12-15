// 功能：功能未能确认；检查条件 param_1[0x24] != 0。
// rea decompile_all
// name: FUN_ffffff8008294400
// address: 0xffffff8008294400
// body: available
// range: 0xffffff8008294400-0xffffff80082945cb inclusive
// range: 0xffffff80082945d0-0xffffff8008294683 inclusive
// range: 0xffffff8008294688-0xffffff800829478b inclusive
// range: 0xffffff8008294790-0xffffff8008294813 inclusive
// range: 0xffffff8008294818-0xffffff8008294923 inclusive
// range: 0xffffff8008294928-0xffffff8008294973 inclusive
// range: 0xffffff8008294978-0xffffff8008294a0b inclusive
// range: 0xffffff8008294a10-0xffffff8008294ae3 inclusive
// range: 0xffffff8008294ae8-0xffffff8008294afb inclusive
// range: 0xffffff8008294b00-0xffffff8008294c3b inclusive
// range: 0xffffff8008294c40-0xffffff8008294d5f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_ffffff8008294400(uint *param_1)

{
  uint uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  uint uVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  int iVar16;
  uint *extraout_x12;
  uint *extraout_x12_00;
  uint *extraout_x12_01;
  uint *extraout_x12_02;
  uint *extraout_x12_03;
  int extraout_w13;
  undefined8 uVar17;
  undefined8 extraout_x13;
  undefined8 extraout_x13_00;
  uint uVar18;
  uint extraout_w14;
  undefined8 uVar19;
  undefined8 extraout_x14;
  undefined8 extraout_x14_00;
  int iVar20;
  int extraout_w15;
  undefined8 uVar21;
  undefined8 extraout_x15;
  undefined8 extraout_x15_00;
  uint *extraout_x18;
  uint *puVar22;
  uint *extraout_x18_00;
  uint *extraout_x18_01;
  uint *extraout_x18_02;
  uint *extraout_x18_03;
  
  puVar22 = param_1 + 10;
  uVar15 = *(ulong *)(param_1 + 0xe);
  uVar8 = *(ulong *)(param_1 + 0x12);
  if (uVar15 < uVar8) {
    if (param_1[0x24] != 0) {
      FUN_ffffff8008294338(puVar22,param_1 + 0x24,param_1[0x1f]);
      uVar15 = *(ulong *)(extraout_x18_03 + 4);
      uVar8 = *(ulong *)(extraout_x18_03 + 8);
      param_1 = extraout_x12_03;
      puVar22 = extraout_x18_03;
    }
    uVar19 = 0xffffff;
    uVar21 = 0x800;
    uVar17 = 1;
    while ((uVar15 < uVar8 && (uVar8 = *(ulong *)(param_1 + 6), uVar8 <= *(ulong *)(param_1 + 8))))
    {
      uVar7 = *param_1;
      uVar18 = (uint)uVar19;
      uVar9 = param_1[0x23];
      uVar14 = (ulong)uVar9;
      if (uVar18 < uVar7) {
        uVar6 = param_1[1];
      }
      else {
        uVar7 = uVar7 << 8;
        *param_1 = uVar7;
        *(ulong *)(param_1 + 6) = uVar8 + 1;
        uVar6 = (uint)*(byte *)(*(long *)(param_1 + 4) + uVar8) + param_1[1] * 0x100;
        param_1[1] = uVar6;
      }
      lVar13 = (ulong)(param_1[0x27] & (uint)uVar15) + uVar14 * 0x10;
      uVar2 = *(ushort *)((long)param_1 + lVar13 * 2 + 0xa0);
      uVar10 = (uVar7 >> 0xb) * (uint)uVar2;
      iVar20 = (int)uVar21;
      if (uVar6 < uVar10) {
        *param_1 = uVar10;
        *(ushort *)((long)param_1 + lVar13 * 2 + 0xa0) =
             uVar2 + (short)((int)(iVar20 - (uint)uVar2) >> 5);
        lVar13 = uVar15 - 1;
        if (uVar15 == 0) {
          lVar13 = *(long *)(puVar22 + 10) + -1;
        }
        uVar7 = 0;
        if (*(long *)(puVar22 + 6) != 0) {
          uVar7 = (uint)*(byte *)(*(long *)puVar22 + lVar13);
        }
        lVar13 = (ulong)((uVar7 >> (ulong)(8 - param_1[0x25] & 0x1f)) +
                        (int)((param_1[0x26] & uVar15) << ((ulong)param_1[0x25] & 0x3f))) * 0x600 +
                 0xf0c;
        if (uVar9 < 7) {
          uVar7 = 1;
          while( true ) {
            uVar15 = (ulong)uVar7;
            if (uVar10 <= uVar18) {
              lVar11 = *(long *)(param_1 + 6);
              uVar10 = uVar10 << 8;
              *param_1 = uVar10;
              *(long *)(param_1 + 6) = lVar11 + 1;
              uVar6 = (uint)*(byte *)(*(long *)(param_1 + 4) + lVar11) + uVar6 * 0x100;
              param_1[1] = uVar6;
            }
            uVar9 = (uVar10 >> 0xb) * (uint)*(ushort *)((long)param_1 + uVar15 * 2 + lVar13);
            if (uVar6 < uVar9) {
              *param_1 = uVar9;
              uVar7 = uVar7 * 2;
              uVar2 = *(ushort *)((long)param_1 + uVar15 * 2 + lVar13);
              *(ushort *)((long)param_1 + uVar15 * 2 + lVar13) =
                   uVar2 + (short)((int)(iVar20 - (uint)uVar2) >> 5);
            }
            else {
              *param_1 = uVar10 - uVar9;
              param_1[1] = uVar6 - uVar9;
              uVar7 = uVar7 * 2 + 1;
              uVar2 = *(ushort *)((long)param_1 + uVar15 * 2 + lVar13);
              *(ushort *)((long)param_1 + uVar15 * 2 + lVar13) = uVar2 - (uVar2 >> 5);
            }
            if (0xff < uVar7) break;
            uVar10 = *param_1;
            uVar6 = param_1[1];
          }
        }
        else {
          lVar11 = (uVar15 - 1) - (ulong)param_1[0x1f];
          if (uVar15 <= param_1[0x1f]) {
            lVar11 = lVar11 + *(long *)(puVar22 + 10);
          }
          uVar9 = 0;
          if (*(long *)(puVar22 + 6) != 0) {
            uVar9 = (uint)*(byte *)(*(long *)puVar22 + lVar11) << 1;
          }
          uVar12 = 0x100;
          uVar7 = 1;
          while( true ) {
            uVar1 = uVar9 & uVar12;
            uVar15 = (ulong)(uVar12 + uVar7 + uVar1);
            uVar9 = uVar9 << 1;
            if (uVar10 <= uVar18) {
              lVar11 = *(long *)(param_1 + 6);
              uVar10 = uVar10 << 8;
              *param_1 = uVar10;
              *(long *)(param_1 + 6) = lVar11 + 1;
              uVar6 = (uint)*(byte *)(*(long *)(param_1 + 4) + lVar11) + uVar6 * 0x100;
              param_1[1] = uVar6;
            }
            uVar4 = (uVar10 >> 0xb) * (uint)*(ushort *)((long)param_1 + uVar15 * 2 + lVar13);
            if (uVar6 < uVar4) {
              *param_1 = uVar4;
              uVar1 = uVar1 ^ 0xffffffff;
              uVar7 = uVar7 << 1;
              uVar2 = *(ushort *)((long)param_1 + uVar15 * 2 + lVar13);
              *(ushort *)((long)param_1 + uVar15 * 2 + lVar13) =
                   uVar2 + (short)((int)(iVar20 - (uint)uVar2) >> 5);
            }
            else {
              *param_1 = uVar10 - uVar4;
              param_1[1] = uVar6 - uVar4;
              uVar7 = uVar7 * 2 + 1;
              uVar2 = *(ushort *)((long)param_1 + uVar15 * 2 + lVar13);
              *(ushort *)((long)param_1 + uVar15 * 2 + lVar13) = uVar2 - (uVar2 >> 5);
            }
            uVar12 = uVar12 & uVar1;
            if (0xff < uVar7) break;
            uVar10 = *param_1;
            uVar6 = param_1[1];
          }
        }
        lVar13 = *(long *)(puVar22 + 4);
        *(long *)(puVar22 + 4) = lVar13 + 1;
        *(char *)(*(long *)puVar22 + lVar13) = (char)uVar7;
        uVar15 = *(ulong *)(puVar22 + 4);
        if (*(ulong *)(puVar22 + 6) < uVar15) {
          *(ulong *)(puVar22 + 6) = uVar15;
        }
        uVar7 = param_1[0x23];
        if (uVar7 < 4) {
          param_1[0x23] = 0;
          uVar8 = *(ulong *)(puVar22 + 8);
        }
        else if (uVar7 < 10) {
          param_1[0x23] = uVar7 - 3;
          uVar8 = *(ulong *)(puVar22 + 8);
        }
        else {
          param_1[0x23] = uVar7 - 6;
          uVar8 = *(ulong *)(puVar22 + 8);
        }
      }
      else {
        uVar7 = uVar7 - uVar10;
        uVar6 = uVar6 - uVar10;
        *param_1 = uVar7;
        param_1[1] = uVar6;
        *(ushort *)((long)param_1 + lVar13 * 2 + 0xa0) = uVar2 - (uVar2 >> 5);
        if (uVar7 <= uVar18) {
          lVar11 = *(long *)(param_1 + 6);
          uVar7 = uVar7 * 0x100;
          *param_1 = uVar7;
          *(long *)(param_1 + 6) = lVar11 + 1;
          uVar6 = (uint)*(byte *)(*(long *)(param_1 + 4) + lVar11) + uVar6 * 0x100;
          param_1[1] = uVar6;
        }
        uVar2 = *(ushort *)((long)param_1 + uVar14 * 2 + 0x220);
        uVar10 = (uVar7 >> 0xb) * (uint)uVar2;
        if (uVar6 < uVar10) {
          *param_1 = uVar10;
          *(ushort *)((long)param_1 + uVar14 * 2 + 0x220) =
               uVar2 + (short)((int)(iVar20 - (uint)uVar2) >> 5);
          uVar7 = 10;
          if (uVar9 < 7) {
            uVar7 = 7;
          }
          uVar9 = param_1[0x20];
          uVar18 = param_1[0x21];
          param_1[0x20] = param_1[0x1f];
          param_1[0x21] = uVar9;
          param_1[0x22] = uVar18;
          param_1[0x23] = uVar7;
          FUN_ffffff8008294100(param_1,param_1 + 0x1c1);
          uVar7 = 1;
          uVar9 = extraout_x12[0x24] - 2;
          if (5 < extraout_x12[0x24]) {
            uVar9 = 3;
          }
          lVar13 = (ulong)uVar9 * 0x80 + 0x400;
          do {
            while( true ) {
              uVar9 = *extraout_x12;
              uVar15 = (ulong)uVar7;
              if (extraout_w14 < uVar9) break;
              lVar11 = *(long *)(extraout_x12 + 6);
              *extraout_x12 = uVar9 * 0x100;
              *(long *)(extraout_x12 + 6) = lVar11 + 1;
              uVar18 = (uint)*(byte *)(*(long *)(extraout_x12 + 4) + lVar11) +
                       extraout_x12[1] * 0x100;
              extraout_x12[1] = uVar18;
              uVar6 = ((uVar9 & 0xffffff) >> 3) *
                      (uint)*(ushort *)((long)extraout_x12 + uVar15 * 2 + lVar13);
              uVar9 = uVar9 * 0x100 - uVar6;
              uVar10 = uVar18 - uVar6;
              if (uVar18 < uVar6) goto LAB_ffffff80082946ac;
LAB_ffffff8008294720:
              *extraout_x12 = uVar9;
              extraout_x12[1] = uVar10;
              uVar7 = uVar7 * 2 + 1;
              uVar2 = *(ushort *)((long)extraout_x12 + uVar15 * 2 + lVar13);
              *(ushort *)((long)extraout_x12 + uVar15 * 2 + lVar13) = uVar2 - (uVar2 >> 5);
              if (0x3f < uVar7) goto LAB_ffffff800829473c;
            }
            uVar6 = (uVar9 >> 0xb) * (uint)*(ushort *)((long)extraout_x12 + uVar15 * 2 + lVar13);
            uVar9 = uVar9 - uVar6;
            uVar10 = extraout_x12[1] - uVar6;
            if (uVar6 <= extraout_x12[1]) goto LAB_ffffff8008294720;
LAB_ffffff80082946ac:
            uVar7 = uVar7 * 2;
            *extraout_x12 = uVar6;
            uVar2 = *(ushort *)((long)extraout_x12 + uVar15 * 2 + lVar13);
            *(ushort *)((long)extraout_x12 + uVar15 * 2 + lVar13) =
                 uVar2 + (short)((int)(extraout_w15 - (uint)uVar2) >> 5);
          } while (uVar7 < 0x40);
LAB_ffffff800829473c:
          uVar7 = uVar7 - 0x40;
          if (uVar7 < 4) {
            extraout_x12[0x1f] = uVar7;
            param_1 = extraout_x12;
            puVar22 = extraout_x18;
            goto LAB_ffffff8008294904;
          }
          uVar9 = (uVar7 & 1) + 2;
          extraout_x12[0x1f] = uVar9;
          if (0xd < uVar7) {
            uVar6 = *extraout_x12;
            uVar18 = extraout_x12[1];
            iVar20 = (uVar7 >> 1) - 5;
            do {
              if (uVar6 <= extraout_w14) {
                lVar13 = *(long *)(extraout_x12 + 6);
                uVar6 = uVar6 << 8;
                *extraout_x12 = uVar6;
                *(long *)(extraout_x12 + 6) = lVar13 + 1;
                uVar18 = (uint)*(byte *)(*(long *)(extraout_x12 + 4) + lVar13) + uVar18 * 0x100;
              }
              uVar6 = uVar6 >> 1;
              iVar20 = iVar20 + -1;
              uVar7 = (int)(uVar18 - uVar6) >> 0x1f;
              uVar9 = uVar9 * 2 + 1 + uVar7;
              uVar18 = (uVar6 & uVar7) + (uVar18 - uVar6);
              extraout_x12[0x1f] = uVar9;
              *extraout_x12 = uVar6;
              extraout_x12[1] = uVar18;
            } while (iVar20 != 0);
            uVar10 = 1;
            uVar7 = 0;
            extraout_x12[0x1f] = uVar9 * 0x10;
            iVar16 = 2;
            uVar15 = 1;
            iVar20 = extraout_w13;
            if (extraout_w14 < uVar6) goto LAB_ffffff8008294ba4;
LAB_ffffff8008294b84:
            lVar13 = *(long *)(extraout_x12 + 6);
            uVar6 = uVar6 << 8;
            *extraout_x12 = uVar6;
            *(long *)(extraout_x12 + 6) = lVar13 + 1;
            uVar18 = (uint)*(byte *)(*(long *)(extraout_x12 + 4) + lVar13) + uVar18 * 0x100;
            extraout_x12[1] = uVar18;
LAB_ffffff8008294ba4:
            uVar9 = (uVar6 >> 0xb) * (uint)*(ushort *)((long)extraout_x12 + uVar15 * 2 + 0x6e4);
            uVar6 = uVar6 - uVar9;
            uVar12 = uVar18 - uVar9;
            if (uVar9 <= uVar18) goto LAB_ffffff8008294c18;
            do {
              *extraout_x12 = uVar9;
              uVar10 = uVar10 << 1;
              uVar2 = *(ushort *)((long)extraout_x12 + uVar15 * 2 + 0x6e4);
              *(ushort *)((long)extraout_x12 + uVar15 * 2 + 0x6e4) =
                   uVar2 + (short)((int)(extraout_w15 - (uint)uVar2) >> 5);
              while( true ) {
                uVar7 = uVar7 + 1;
                if (uVar7 == 4) goto LAB_ffffff8008294954;
                uVar6 = *extraout_x12;
                uVar18 = extraout_x12[1];
                iVar20 = extraout_w13 << (ulong)(uVar7 & 0x1f);
                iVar16 = uVar10 << 1;
                uVar15 = (ulong)uVar10;
                if (uVar6 <= extraout_w14) goto LAB_ffffff8008294b84;
                uVar9 = (uVar6 >> 0xb) * (uint)*(ushort *)((long)extraout_x12 + uVar15 * 2 + 0x6e4);
                uVar6 = uVar6 - uVar9;
                uVar12 = uVar18 - uVar9;
                if (uVar18 < uVar9) break;
LAB_ffffff8008294c18:
                *extraout_x12 = uVar6;
                extraout_x12[1] = uVar12;
                uVar10 = iVar16 + 1;
                uVar2 = *(ushort *)((long)extraout_x12 + uVar15 * 2 + 0x6e4);
                *(ushort *)((long)extraout_x12 + uVar15 * 2 + 0x6e4) = uVar2 - (uVar2 >> 5);
                extraout_x12[0x1f] = extraout_x12[0x1f] + iVar20;
              }
            } while( true );
          }
          uVar6 = (uVar7 >> 1) - 1;
          uVar18 = 0;
          uVar15 = 1;
          uVar9 = uVar9 << (ulong)(uVar6 & 0x1f);
          extraout_x12[0x1f] = uVar9;
          do {
            while( true ) {
              uVar10 = *extraout_x12;
              lVar13 = ((ulong)uVar9 - (ulong)uVar7) * 2 + -2 + uVar15 * 2;
              if (extraout_w14 < uVar10) {
                uVar12 = extraout_x12[1];
              }
              else {
                lVar11 = *(long *)(extraout_x12 + 6);
                uVar10 = uVar10 << 8;
                *extraout_x12 = uVar10;
                *(long *)(extraout_x12 + 6) = lVar11 + 1;
                uVar12 = (uint)*(byte *)(*(long *)(extraout_x12 + 4) + lVar11) +
                         extraout_x12[1] * 0x100;
                extraout_x12[1] = uVar12;
              }
              uVar1 = uVar18 & 0x1f;
              uVar4 = (int)uVar15 * 2;
              uVar3 = (uVar10 >> 0xb) * (uint)*(ushort *)((long)extraout_x12 + lVar13 + 0x600);
              if (uVar3 <= uVar12) break;
              *extraout_x12 = uVar3;
              uVar18 = uVar18 + 1;
              uVar15 = (ulong)uVar4;
              uVar2 = *(ushort *)((long)extraout_x12 + lVar13 + 0x600);
              *(ushort *)((long)extraout_x12 + lVar13 + 0x600) =
                   uVar2 + (short)((int)(extraout_w15 - (uint)uVar2) >> 5);
              if (uVar6 == uVar18) goto LAB_ffffff8008294954;
            }
            *extraout_x12 = uVar10 - uVar3;
            extraout_x12[1] = uVar12 - uVar3;
            uVar18 = uVar18 + 1;
            uVar15 = (ulong)(uVar4 + 1);
            uVar2 = *(ushort *)((long)extraout_x12 + lVar13 + 0x600);
            *(ushort *)((long)extraout_x12 + lVar13 + 0x600) = uVar2 - (uVar2 >> 5);
            extraout_x12[0x1f] = extraout_x12[0x1f] + (extraout_w13 << (ulong)uVar1);
          } while (uVar6 != uVar18);
LAB_ffffff8008294954:
          cVar5 = FUN_ffffff8008294338(extraout_x18,extraout_x12 + 0x24,extraout_x12[0x1f]);
          param_1 = extraout_x12_01;
          uVar17 = extraout_x13_00;
          uVar19 = extraout_x14_00;
          uVar21 = extraout_x15_00;
          puVar22 = extraout_x18_01;
        }
        else {
          uVar7 = uVar7 - uVar10;
          uVar6 = uVar6 - uVar10;
          *param_1 = uVar7;
          param_1[1] = uVar6;
          *(ushort *)((long)param_1 + uVar14 * 2 + 0x220) = uVar2 - (uVar2 >> 5);
          if (uVar7 <= uVar18) {
            lVar11 = *(long *)(param_1 + 6);
            uVar7 = uVar7 * 0x100;
            *param_1 = uVar7;
            *(long *)(param_1 + 6) = lVar11 + 1;
            uVar6 = (uint)*(byte *)(*(long *)(param_1 + 4) + lVar11) + uVar6 * 0x100;
            param_1[1] = uVar6;
          }
          uVar2 = *(ushort *)((long)param_1 + uVar14 * 2 + 0x238);
          uVar10 = (uVar7 >> 0xb) * (uint)uVar2;
          if (uVar6 < uVar10) {
            *param_1 = uVar10;
            *(ushort *)((long)param_1 + uVar14 * 2 + 0x238) =
                 uVar2 + (short)((int)(iVar20 - (uint)uVar2) >> 5);
            if (uVar10 <= uVar18) {
              lVar11 = *(long *)(param_1 + 6);
              uVar10 = uVar10 * 0x100;
              *param_1 = uVar10;
              *(long *)(param_1 + 6) = lVar11 + 1;
              uVar6 = (uint)*(byte *)(*(long *)(param_1 + 4) + lVar11) + uVar6 * 0x100;
              param_1[1] = uVar6;
            }
            uVar2 = *(ushort *)((long)param_1 + lVar13 * 2 + 0x280);
            uVar7 = (uVar10 >> 0xb) * (uint)uVar2;
            if (uVar6 < uVar7) {
              *param_1 = uVar7;
              *(ushort *)((long)param_1 + lVar13 * 2 + 0x280) =
                   uVar2 + (short)((int)(iVar20 - (uint)uVar2) >> 5);
              uVar7 = 0xb;
              if (uVar9 < 7) {
                uVar7 = 9;
              }
              param_1[0x23] = uVar7;
              param_1[0x24] = (uint)uVar17;
              uVar7 = param_1[0x1f];
              goto LAB_ffffff8008294904;
            }
            *param_1 = uVar10 - uVar7;
            param_1[1] = uVar6 - uVar7;
            *(ushort *)((long)param_1 + lVar13 * 2 + 0x280) = uVar2 - (uVar2 >> 5);
          }
          else {
            uVar7 = uVar7 - uVar10;
            uVar6 = uVar6 - uVar10;
            *param_1 = uVar7;
            param_1[1] = uVar6;
            *(ushort *)((long)param_1 + uVar14 * 2 + 0x238) = uVar2 - (uVar2 >> 5);
            if (uVar7 <= uVar18) {
              lVar13 = *(long *)(param_1 + 6);
              uVar7 = uVar7 * 0x100;
              *param_1 = uVar7;
              *(long *)(param_1 + 6) = lVar13 + 1;
              uVar6 = (uint)*(byte *)(*(long *)(param_1 + 4) + lVar13) + uVar6 * 0x100;
              param_1[1] = uVar6;
            }
            uVar2 = *(ushort *)((long)param_1 + uVar14 * 2 + 0x250);
            uVar10 = (uVar7 >> 0xb) * (uint)uVar2;
            if (uVar6 < uVar10) {
              *param_1 = uVar10;
              *(ushort *)((long)param_1 + uVar14 * 2 + 0x250) =
                   uVar2 + (short)((int)(iVar20 - (uint)uVar2) >> 5);
              uVar7 = param_1[0x20];
            }
            else {
              uVar7 = uVar7 - uVar10;
              uVar6 = uVar6 - uVar10;
              *param_1 = uVar7;
              param_1[1] = uVar6;
              *(ushort *)((long)param_1 + uVar14 * 2 + 0x250) = uVar2 - (uVar2 >> 5);
              if (uVar7 <= uVar18) {
                lVar13 = *(long *)(param_1 + 6);
                uVar7 = uVar7 * 0x100;
                *param_1 = uVar7;
                *(long *)(param_1 + 6) = lVar13 + 1;
                uVar6 = (uint)*(byte *)(*(long *)(param_1 + 4) + lVar13) + uVar6 * 0x100;
                param_1[1] = uVar6;
              }
              uVar2 = *(ushort *)((long)param_1 + uVar14 * 2 + 0x268);
              uVar18 = (uVar7 >> 0xb) * (uint)uVar2;
              if (uVar6 < uVar18) {
                *param_1 = uVar18;
                *(ushort *)((long)param_1 + uVar14 * 2 + 0x268) =
                     uVar2 + (short)((int)(iVar20 - (uint)uVar2) >> 5);
                uVar7 = param_1[0x21];
              }
              else {
                *param_1 = uVar7 - uVar18;
                param_1[1] = uVar6 - uVar18;
                *(ushort *)((long)param_1 + uVar14 * 2 + 0x268) = uVar2 - (uVar2 >> 5);
                uVar7 = param_1[0x22];
                param_1[0x22] = param_1[0x21];
              }
              param_1[0x21] = param_1[0x20];
            }
            uVar18 = param_1[0x1f];
            param_1[0x1f] = uVar7;
            param_1[0x20] = uVar18;
          }
          uVar7 = 0xb;
          if (uVar9 < 7) {
            uVar7 = 8;
          }
          param_1[0x23] = uVar7;
          FUN_ffffff8008294100(param_1,param_1 + 0x2c2);
          uVar7 = extraout_x12_02[0x1f];
          param_1 = extraout_x12_02;
          puVar22 = extraout_x18_02;
LAB_ffffff8008294904:
          cVar5 = FUN_ffffff8008294338(puVar22,param_1 + 0x24,uVar7);
          param_1 = extraout_x12_00;
          uVar17 = extraout_x13;
          uVar19 = extraout_x14;
          uVar21 = extraout_x15;
          puVar22 = extraout_x18_00;
        }
        if (cVar5 == '\0') {
          return 0;
        }
        uVar15 = *(ulong *)(puVar22 + 4);
        uVar8 = *(ulong *)(puVar22 + 8);
      }
    }
  }
  if (*param_1 < 0x1000000) {
    lVar13 = *(long *)(param_1 + 6);
    *param_1 = *param_1 << 8;
    *(long *)(param_1 + 6) = lVar13 + 1;
    param_1[1] = (uint)*(byte *)(*(long *)(param_1 + 4) + lVar13) + param_1[1] * 0x100;
    return 1;
  }
  return 1;
}

