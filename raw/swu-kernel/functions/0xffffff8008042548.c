// 功能：功能未能确认；可见对 SBORROW4 的调用。
// rea decompile_all
// name: FUN_ffffff8008042548
// address: 0xffffff8008042548
// body: available
// range: 0xffffff8008042548-0xffffff80080425fb inclusive
// range: 0xffffff8008042600-0xffffff8008042803 inclusive
// range: 0xffffff8008042808-0xffffff800804299b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_ffffff8008042548
                 (undefined8 param_1,undefined8 param_2,undefined8 *param_3,int param_4,
                 short param_5,short param_6,undefined8 param_7,code *param_8)

{
  byte bVar1;
  undefined8 uVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  byte *pbVar7;
  long lVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  uint uVar11;
  byte *pbVar12;
  byte bVar13;
  ulong uVar14;
  uint uVar15;
  ulong uVar16;
  uint uVar17;
  byte bVar18;
  byte *pbVar19;
  undefined8 *puVar20;
  byte *local_10;
  
  FUN_ffffff8008014090();
  local_10 = (byte *)0x0;
  pbVar7 = (byte *)FUN_ffffff8008278648(param_2);
LAB_ffffff80080425cc:
  uVar11 = (uint)*pbVar7;
  if (*pbVar7 == 0) {
    return local_10;
  }
  do {
    if (uVar11 == 0x22) {
      uVar11 = (uint)pbVar7[1];
      pbVar9 = pbVar7 + 1;
      bVar18 = 1;
      pbVar19 = pbVar9;
      if (uVar11 != 0) goto LAB_ffffff80080425ec;
      uVar11 = 0xffffffff;
      uVar14 = 0;
      pbVar12 = (byte *)0x0;
      if (pbVar7[0x100000000] != 0x22) goto LAB_ffffff8008042694;
LAB_ffffff8008042870:
      pbVar19[uVar11] = 0;
    }
    else {
      pbVar19 = pbVar7;
      if (((byte)(&DAT_ffffff80086be430)[(int)uVar11] >> 5 & 1) == 0) {
        bVar18 = 0;
LAB_ffffff80080425ec:
        uVar17 = 0;
        uVar16 = 0;
        bVar13 = bVar18;
        while( true ) {
          uVar15 = (uint)uVar16;
          if ((uVar17 == 0) && (uVar11 == 0x3d)) {
            uVar14 = (ulong)(uVar15 + 1);
            bVar1 = pbVar19[uVar14];
            uVar17 = uVar15;
          }
          else {
            uVar14 = (ulong)(uVar15 + 1);
            bVar1 = bVar13 ^ 1;
            if (uVar11 != 0x22) {
              bVar1 = bVar13;
            }
            bVar13 = bVar1;
            bVar1 = pbVar19[uVar14];
          }
          uVar11 = (uint)bVar1;
          pbVar9 = pbVar19 + uVar14;
          iVar6 = uVar15 + 1;
          if ((uVar11 == 0) ||
             (iVar6 = (int)uVar14,
             ((bVar13 ^ 1) & (byte)(&DAT_ffffff80086be430)[(int)uVar11] >> 5 & 1) != 0)) break;
          uVar16 = uVar14;
        }
        if (uVar17 == 0) {
          pbVar12 = (byte *)0x0;
        }
        else {
          pbVar19[uVar17] = 0;
          pbVar12 = pbVar19 + (ulong)uVar17 + 1;
          if (pbVar19[(ulong)uVar17 + 1] == 0x22) {
            pbVar12 = pbVar12 + 1;
            if (pbVar19[uVar16] == 0x22) {
              pbVar19[uVar16] = 0;
            }
            goto LAB_ffffff8008042694;
          }
        }
        if (bVar18 != 0) {
          uVar11 = iVar6 - 1;
          if (pbVar19[uVar11] == 0x22) goto LAB_ffffff8008042870;
        }
      }
      else {
        uVar14 = 0;
        pbVar12 = (byte *)0x0;
        pbVar9 = pbVar7;
      }
    }
LAB_ffffff8008042694:
    if (*pbVar9 != 0) {
      *pbVar9 = 0;
      pbVar9 = pbVar19 + uVar14 + 1;
    }
    pbVar7 = (byte *)FUN_ffffff8008278648(pbVar9);
    if ((pbVar12 == (byte *)0x0) &&
       (iVar6 = FUN_ffffff8008270830(pbVar19,&DAT_ffffff8008788490), iVar6 == 0)) {
      if (local_10 != (byte *)0x0) {
        pbVar7 = local_10;
      }
      return pbVar7;
    }
    uVar14 = daif;
    if (param_4 != 0) {
      puVar20 = param_3;
      do {
        cVar5 = FUN_ffffff80080424b0(pbVar19,*puVar20);
        if (cVar5 != '\0') {
          cVar5 = *(char *)((long)puVar20 + 0x1a);
          bVar3 = false;
          bVar4 = true;
          if ((int)param_5 <= (int)cVar5) {
            bVar4 = SBORROW4((int)param_6,(int)cVar5);
            bVar3 = (int)param_6 - (int)cVar5 < 0;
          }
          if (bVar3 != bVar4) {
            if ((uVar14 & 0x80) == 0) goto LAB_ffffff80080425cc;
            iVar6 = 0;
            goto LAB_ffffff8008042750;
          }
          if ((pbVar12 == (byte *)0x0) && ((*(uint *)puVar20[2] & 1) == 0)) {
            if ((uVar14 & 0x80) == 0) {
              local_10 = (byte *)0xffffffffffffffea;
              pbVar12 = &DAT_ffffff800879ae00;
              goto LAB_ffffff8008042778;
            }
            iVar6 = -0x16;
            goto LAB_ffffff8008042750;
          }
          if (puVar20[1] == 0) {
            puVar10 = &DAT_ffffff80089cec60;
          }
          else {
            puVar10 = (undefined4 *)(puVar20[1] + 0xe8);
          }
          FUN_ffffff8008681820(puVar10);
          if ((*(byte *)((long)puVar20 + 0x1b) & 1) == 0) {
            iVar6 = (**(code **)(puVar20[2] + 8))(pbVar12,puVar20);
            lVar8 = puVar20[1];
            if (lVar8 == 0) goto LAB_ffffff80080428fc;
LAB_ffffff800804273c:
            puVar10 = (undefined4 *)(lVar8 + 0xe8);
          }
          else {
            FUN_ffffff80080fcfec(&DAT_ffffff8008788b20,*puVar20);
            FUN_ffffff800801f698(6,0);
            iVar6 = (**(code **)(puVar20[2] + 8))(pbVar12,puVar20);
            lVar8 = puVar20[1];
            if (lVar8 != 0) goto LAB_ffffff800804273c;
LAB_ffffff80080428fc:
            puVar10 = &DAT_ffffff80089cec60;
          }
          FUN_ffffff8008681908(puVar10);
          goto LAB_ffffff800804274c;
        }
        puVar20 = puVar20 + 5;
      } while (param_3 + ((ulong)(param_4 - 1) + 1) * 5 != puVar20);
    }
    if (param_8 == (code *)0x0) {
      if ((uVar14 & 0x80) != 0) {
        iVar6 = -2;
        goto LAB_ffffff8008042750;
      }
LAB_ffffff80080428a0:
      local_10 = (byte *)0xfffffffffffffffe;
      FUN_ffffff80080fcfec(&DAT_ffffff8008788c88,param_1,pbVar19);
      goto LAB_ffffff80080425cc;
    }
    iVar6 = (*param_8)(pbVar19,pbVar12,param_1,param_7);
LAB_ffffff800804274c:
    if ((uVar14 & 0x80) != 0) {
LAB_ffffff8008042750:
      uVar2 = daif;
      if (((uint)uVar2 >> 7 & 1) == 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff8008788c60,param_1,pbVar19);
      }
    }
    if (iVar6 == -2) goto LAB_ffffff80080428a0;
    if (iVar6 == 0) goto LAB_ffffff80080425cc;
    if (iVar6 == -0x1c) break;
    local_10 = (byte *)(long)iVar6;
    if (pbVar12 == (byte *)0x0) {
      pbVar12 = &DAT_ffffff800879ae00;
    }
LAB_ffffff8008042778:
    FUN_ffffff80080fcfec(&DAT_ffffff8008788cd8,param_1,pbVar12,pbVar19);
    uVar11 = (uint)*pbVar7;
    if (uVar11 == 0) {
      return local_10;
    }
  } while( true );
  if (pbVar12 == (byte *)0x0) {
    pbVar12 = &DAT_ffffff800879ae00;
  }
  local_10 = (byte *)0xffffffffffffffe4;
  FUN_ffffff80080fcfec(&DAT_ffffff8008788ca8,param_1,pbVar12,pbVar19);
  goto LAB_ffffff80080425cc;
}

