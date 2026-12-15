// 功能：功能未能确认；函数体调用了 FUN_ffffff80082f1d70、FUN_ffffff80082f5400。
// rea decompile_all
// name: FUN_ffffff80082f30d0
// address: 0xffffff80082f30d0
// body: available
// range: 0xffffff80082f30d0-0xffffff80082f3233 inclusive
// range: 0xffffff80082f3238-0xffffff80082f34c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80082f30d0(long *param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *extraout_x1;
  undefined1 *extraout_x1_00;
  undefined1 *extraout_x1_01;
  undefined1 *extraout_x1_02;
  uint uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  long *plVar16;
  uint local_58;
  uint local_54;
  undefined *local_50 [10];
  
  FUN_ffffff8008014090();
  uVar3 = FUN_ffffff80082f1d70();
  FUN_ffffff80082f5400(*param_1);
  if (uVar3 != 0) {
    puVar11 = &DAT_ffffff8008ac6000;
    plVar16 = (long *)&DAT_ffffff8008ac60b8;
    uVar14 = 0;
    do {
      uVar4 = FUN_ffffff80082f2b20(uVar14,puVar11);
      uVar5 = FUN_ffffff80082f1d98(uVar14);
      *(uint *)(plVar16 + 8) = uVar5;
      if (uVar5 == 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_de_rtmx_init_ffffff80086db230,200);
        FUN_ffffff80080fcfec(&DAT_ffffff80087af2b8,uVar14);
        puVar11 = extraout_x1_02;
      }
      else {
        lVar8 = FUN_ffffff8008150d68((ulong)uVar5 * 0xe0,0x24080c0);
        plVar16[7] = lVar8;
        if (lVar8 == 0) {
          FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_de_rtmx_init_ffffff80086db230,0xcf);
          FUN_ffffff80080fcfec
                    (&DAT_ffffff80087af2d0,*(undefined4 *)(&DAT_ffffff8008ac60f8 + uVar14 * 0x80));
          return 0xffffffff;
        }
        uVar5 = 0;
        *plVar16 = *param_1;
        FUN_ffffff80082f1de8(uVar14);
        if ((int)plVar16[8] != 0) {
          do {
            lVar8 = plVar16[7];
            iVar6 = FUN_ffffff80082f2a88(uVar14,uVar5);
            iVar7 = FUN_ffffff80082f2558(uVar14,uVar5);
            if (iVar7 != 0) {
              lVar9 = FUN_ffffff80082fbf20
                                (*plVar16 + ((ulong)(iVar6 + 8) & 0x7fff) * 0x20000 + 0x8000,uVar4,
                                 iVar6 == 0);
              *(long *)(lVar8 + (ulong)uVar5 * 0xe0 + 0xd0) = lVar9;
              if (lVar9 == 0) {
                FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_de_rtmx_init_ffffff80086db230,0xe0);
                FUN_ffffff80080fcfec(&DAT_ffffff80087af2e8);
                return 0xffffffff;
              }
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 < *(uint *)(plVar16 + 8));
        }
        lVar8 = 0;
        FUN_ffffff80082f7bb8(uVar14,*plVar16);
        FUN_ffffff80082f8908(uVar14,*plVar16);
        FUN_ffffff8008303a60(uVar14,*plVar16);
        FUN_ffffff80082faf80(uVar14,*plVar16);
        FUN_ffffff80082f6708(uVar14,*plVar16);
        FUN_ffffff80082fc9e8(uVar14,*plVar16);
        FUN_ffffff8008303fa0(uVar14,*plVar16);
        FUN_ffffff80082fceb0(uVar14,*plVar16);
        local_50[0] = PTR_FUN_ffffff80086db240;
        local_50[1] = PTR_FUN_ffffff80086db248;
        local_50[2] = (undefined *)DAT_ffffff80086db250;
        local_50[3] = (undefined *)DAT_ffffff80086db258;
        local_50[4] = PTR_LAB_ffffff80086db260;
        local_50[5] = (undefined *)DAT_ffffff80086db268;
        local_50[6] = (undefined *)DAT_ffffff80086db270;
        local_50[7] = (undefined *)DAT_ffffff80086db278;
        local_50[8] = (undefined *)DAT_ffffff80086db280;
        local_50[9] = PTR_LAB_ffffff80086db288;
        do {
          puVar1 = (undefined8 *)((long)local_50 + lVar8);
          lVar8 = lVar8 + 8;
          (*(code *)*puVar1)(uVar14,0,&local_58);
          uVar5 = *(int *)((long)plVar16 + 0x24) + local_58;
          uVar13 = (ulong)uVar5;
          *(uint *)((long)plVar16 + 0x24) = uVar5;
        } while (lVar8 != 0x50);
        uVar5 = *(uint *)(plVar16 + 8);
        if (uVar5 != 0) {
          uVar15 = 0;
          do {
            lVar8 = uVar15 * 0xe0;
            uVar12 = (int)uVar15 + 1;
            uVar15 = (ulong)uVar12;
            lVar8 = *(long *)(plVar16[7] + lVar8 + 0xd0);
            if (lVar8 != 0) {
              FUN_ffffff80082fc228(lVar8,0,&local_58);
              uVar5 = *(uint *)(plVar16 + 8);
              uVar2 = *(int *)((long)plVar16 + 0x24) + local_58;
              uVar13 = (ulong)uVar2;
              *(uint *)((long)plVar16 + 0x24) = uVar2;
            }
          } while (uVar12 < uVar5);
        }
        puVar10 = (undefined1 *)FUN_ffffff8008150d68(uVar13 << 3,0x24080c0);
        plVar16[3] = (long)puVar10;
        if (puVar10 == (undefined1 *)0x0) {
          FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_de_rtmx_init_rcq_ffffff80086db290,0x4d);
          FUN_ffffff80080fcfec(&DAT_ffffff80087af300);
          puVar11 = extraout_x1_01;
        }
        else {
          local_58 = *(uint *)((long)plVar16 + 0x24);
          lVar8 = 0;
          do {
            puVar1 = (undefined8 *)((long)local_50 + lVar8);
            lVar8 = lVar8 + 8;
            local_54 = local_58;
            (*(code *)*puVar1)(uVar14,puVar10,&local_54);
            local_58 = local_58 - local_54;
            puVar10 = puVar10 + (ulong)local_54 * 8;
          } while (lVar8 != 0x50);
          uVar5 = *(uint *)(plVar16 + 8);
          uVar13 = 0;
          puVar11 = extraout_x1;
          uVar12 = local_58;
          if (uVar5 != 0) {
            do {
              puVar11 = puVar10;
              lVar8 = uVar13 * 0xe0;
              uVar2 = (int)uVar13 + 1;
              uVar13 = (ulong)uVar2;
              lVar8 = *(long *)(plVar16[7] + lVar8 + 0xd0);
              puVar10 = puVar11;
              if (lVar8 != 0) {
                local_54 = uVar12;
                FUN_ffffff80082fc228(lVar8,puVar11,&local_54);
                uVar5 = *(uint *)(plVar16 + 8);
                local_58 = local_58 - local_54;
                puVar10 = puVar11 + (ulong)local_54 * 8;
                puVar11 = extraout_x1_00;
                uVar12 = local_58;
              }
            } while (uVar2 < uVar5);
          }
        }
      }
      uVar5 = (int)uVar14 + 1;
      uVar14 = (ulong)uVar5;
      plVar16 = plVar16 + 0x10;
    } while (uVar3 != uVar5);
  }
  return 0;
}

