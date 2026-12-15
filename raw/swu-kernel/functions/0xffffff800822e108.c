// 功能：功能未能确认；可见检测 64 位加法进位、使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff800822e108
// address: 0xffffff800822e108
// body: available
// range: 0xffffff800822e108-0xffffff800822e273 inclusive
// range: 0xffffff800822e278-0xffffff800822e463 inclusive
// range: 0xffffff800822e468-0xffffff800822e4f3 inclusive
// range: 0xffffff800822e4f8-0xffffff800822e69b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800822e108(long param_1,undefined4 param_2,int param_3,ulong param_4)

{
  uint uVar1;
  long lVar2;
  long *plVar3;
  uint *puVar4;
  code *pcVar5;
  bool bVar6;
  uint *puVar7;
  uint ****ppppuVar8;
  uint ****ppppuVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  uint ****ppppuVar13;
  uint ***pppuVar14;
  ulong uVar15;
  uint ****ppppuVar16;
  uint *puVar17;
  ulong uVar18;
  uint ****local_68;
  uint ****local_60;
  undefined1 auStack_58 [88];
  
  FUN_ffffff8008014090();
  if (param_3 == 1) {
    lVar10 = sp_el0;
    bVar6 = 0xffffffffffffffa7 < param_4;
    uVar15 = param_4 + 0x58;
    uVar18 = 0;
    if (!bVar6 || uVar15 == 0) {
      uVar18 = *(ulong *)(lVar10 + 8);
    }
    if (bVar6) {
      uVar15 = 0xffffffffffffffff;
    }
    if (((CARRY8(uVar15,~uVar18) || CARRY8(uVar15 + ~uVar18,(ulong)bVar6)) &&
         uVar15 != uVar18 + !bVar6) ||
       (lVar10 = FUN_ffffff800826f680(auStack_58,param_4,0x58), lVar10 != 0)) {
      return 0xfffffff2;
    }
    FUN_ffffff8008681dc8(param_1 + 0x10);
    FUN_ffffff8008086b80();
    puVar7 = (uint *)FUN_ffffff800822bcb8(param_1,param_1 + 8,param_2,1,auStack_58,0);
    if ((uint *)0xfffffffffffff000 < puVar7) goto LAB_ffffff800822e628;
    FUN_ffffff8008683b40();
    if ((char)puVar7[0x20] == '\0') {
      FUN_ffffff800822d7f0(puVar7);
    }
    uVar15 = FUN_ffffff800822bc58(auStack_58,puVar7);
    uVar18 = uVar15 & 0xffffffff;
    if ((int)uVar15 == 0) {
      uVar11 = FUN_ffffff80080996d0();
      *(undefined8 *)(puVar7 + 0xe) = uVar11;
    }
    FUN_ffffff800822d4c8(puVar7);
    if (puVar7[0x1f] == 0) {
      *(undefined1 *)(puVar7 + 0x20) = 0;
    }
    FUN_ffffff8008683fb8(puVar7);
  }
  else {
    FUN_ffffff8008681dc8(param_1 + 0x10);
    FUN_ffffff8008086b80();
    puVar7 = (uint *)FUN_ffffff800822bcb8(param_1,param_1 + 8,param_2,param_3,auStack_58,0);
    if (puVar7 < (uint *)0xfffffffffffff001) {
      if (param_3 == 0) {
        FUN_ffffff8008683b40();
        if ((char)puVar7[0x20] == '\0') {
          FUN_ffffff800822d7f0(puVar7);
        }
        DataMemoryBarrier(2,3);
        if ((*puVar7 & 0xffff) == *puVar7 >> 0x10) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800822e69c);
          (*pcVar5)();
        }
        puVar17 = *(uint **)(puVar7 + 0x1a);
        puVar4 = *(uint **)puVar17;
        while (puVar7 + 0x1a != puVar17) {
          puVar12 = *(undefined8 **)(puVar17 + 2);
          *(undefined8 **)(puVar4 + 2) = puVar12;
          *puVar12 = puVar4;
          *(undefined1 **)puVar17 = &DAT_dead000000000100;
          *(undefined1 **)(puVar17 + 2) = &DAT_dead000000000200;
          FUN_ffffff8008683b40(*(long *)(puVar17 + -2) + 4);
          puVar17[4] = 0xffffffff;
          lVar10 = *(long *)(puVar17 + -10);
          plVar3 = *(long **)(puVar17 + -8);
          *(long **)(lVar10 + 8) = plVar3;
          *plVar3 = lVar10;
          *(undefined1 **)(puVar17 + -8) = &DAT_dead000000000200;
          FUN_ffffff8008683fb8(*(long *)(puVar17 + -2) + 4);
          FUN_ffffff800808c418(puVar17 + -6,0x10);
          puVar17 = puVar4;
          puVar4 = *(uint **)puVar4;
        }
        ppppuVar9 = (uint ****)(puVar7 + 0x16);
        ppppuVar8 = (uint ****)*ppppuVar9;
        local_68 = (uint ****)&local_68;
        local_60 = (uint ****)&local_68;
        if (ppppuVar8 != ppppuVar9) {
          lVar10 = sp_el0;
          ppppuVar16 = (uint ****)*ppppuVar8;
          while( true ) {
            ppppuVar13 = ppppuVar16;
            pppuVar14 = ppppuVar8[1];
            ppppuVar13[1] = pppuVar14;
            *pppuVar14 = (uint **)ppppuVar13;
            *ppppuVar8 = (uint ***)&DAT_dead000000000100;
            ppppuVar8[1] = (uint ***)&DAT_dead000000000200;
            if (1 < (int)*(uint *)(ppppuVar8 + 7)) {
              puVar7[0x1f] = puVar7[0x1f] - 1;
            }
            if (&local_68 == (uint *****)local_68) {
              *(int *)(lVar10 + 0x10) = *(int *)(lVar10 + 0x10) + 1;
            }
            *(uint *)(ppppuVar8 + 4) = 0xffffffd5;
            *(uint *)((long)ppppuVar8 + 0x24) = 1;
            *ppppuVar8 = (uint ***)&local_68;
            ppppuVar8[1] = (uint ***)local_60;
            *local_60 = (uint ***)ppppuVar8;
            local_60 = ppppuVar8;
            if (ppppuVar13 == ppppuVar9) break;
            ppppuVar16 = (uint ****)*ppppuVar13;
            ppppuVar8 = ppppuVar13;
          }
        }
        ppppuVar9 = (uint ****)(puVar7 + 0x12);
        ppppuVar8 = (uint ****)*ppppuVar9;
        if (ppppuVar8 != ppppuVar9) {
          lVar10 = sp_el0;
          ppppuVar16 = (uint ****)*ppppuVar8;
          while( true ) {
            ppppuVar13 = ppppuVar16;
            pppuVar14 = ppppuVar8[1];
            ppppuVar13[1] = pppuVar14;
            *pppuVar14 = (uint **)ppppuVar13;
            *ppppuVar8 = (uint ***)&DAT_dead000000000100;
            ppppuVar8[1] = (uint ***)&DAT_dead000000000200;
            if (1 < (int)*(uint *)(ppppuVar8 + 7)) {
              puVar7[0x1f] = puVar7[0x1f] - 1;
            }
            if (&local_68 == (uint *****)local_68) {
              *(int *)(lVar10 + 0x10) = *(int *)(lVar10 + 0x10) + 1;
            }
            *(uint *)(ppppuVar8 + 4) = 0xffffffd5;
            *(uint *)((long)ppppuVar8 + 0x24) = 1;
            *ppppuVar8 = (uint ***)&local_68;
            ppppuVar8[1] = (uint ***)local_60;
            *local_60 = (uint ***)ppppuVar8;
            local_60 = ppppuVar8;
            if (ppppuVar13 == ppppuVar9) break;
            ppppuVar16 = (uint ****)*ppppuVar13;
            ppppuVar8 = ppppuVar13;
          }
        }
        uVar15 = 0;
        if (0 < (int)puVar7[0x1e]) {
          lVar10 = sp_el0;
          do {
            lVar2 = *(long *)(puVar7 + 0x10) +
                    (-(uVar15 >> 0x1f) & 0xffffff8000000000 | uVar15 << 7);
            ppppuVar16 = (uint ****)(lVar2 + 0x20);
            ppppuVar9 = (uint ****)*ppppuVar16;
            ppppuVar8 = (uint ****)*ppppuVar9;
            if (ppppuVar9 != ppppuVar16) {
              while( true ) {
                ppppuVar13 = ppppuVar8;
                pppuVar14 = ppppuVar9[1];
                ppppuVar13[1] = pppuVar14;
                *pppuVar14 = (uint **)ppppuVar13;
                *ppppuVar9 = (uint ***)&DAT_dead000000000100;
                ppppuVar9[1] = (uint ***)&DAT_dead000000000200;
                if (1 < (int)*(uint *)(ppppuVar9 + 7)) {
                  puVar7[0x1f] = puVar7[0x1f] - 1;
                }
                if (&local_68 == (uint *****)local_68) {
                  *(int *)(lVar10 + 0x10) = *(int *)(lVar10 + 0x10) + 1;
                }
                *(uint *)(ppppuVar9 + 4) = 0xffffffd5;
                *(uint *)((long)ppppuVar9 + 0x24) = 1;
                *ppppuVar9 = (uint ***)&local_68;
                ppppuVar9[1] = (uint ***)local_60;
                *local_60 = (uint ***)ppppuVar9;
                local_60 = ppppuVar9;
                if (ppppuVar13 == ppppuVar16) break;
                ppppuVar8 = (uint ****)*ppppuVar13;
                ppppuVar9 = ppppuVar13;
              }
            }
            ppppuVar16 = (uint ****)(lVar2 + 0x10);
            ppppuVar9 = (uint ****)*ppppuVar16;
            ppppuVar8 = (uint ****)*ppppuVar9;
            if (ppppuVar9 != ppppuVar16) {
              while( true ) {
                ppppuVar13 = ppppuVar8;
                pppuVar14 = ppppuVar9[1];
                ppppuVar13[1] = pppuVar14;
                *pppuVar14 = (uint **)ppppuVar13;
                *ppppuVar9 = (uint ***)&DAT_dead000000000100;
                ppppuVar9[1] = (uint ***)&DAT_dead000000000200;
                if (1 < (int)*(uint *)(ppppuVar9 + 7)) {
                  puVar7[0x1f] = puVar7[0x1f] - 1;
                }
                if (&local_68 == (uint *****)local_68) {
                  *(int *)(lVar10 + 0x10) = *(int *)(lVar10 + 0x10) + 1;
                }
                *(uint *)(ppppuVar9 + 4) = 0xffffffd5;
                *(uint *)((long)ppppuVar9 + 0x24) = 1;
                *ppppuVar9 = (uint ***)&local_68;
                ppppuVar9[1] = (uint ***)local_60;
                *local_60 = (uint ***)ppppuVar9;
                local_60 = ppppuVar9;
                if (ppppuVar13 == ppppuVar16) break;
                ppppuVar8 = (uint ****)*ppppuVar13;
                ppppuVar9 = ppppuVar13;
              }
            }
            uVar1 = (int)uVar15 + 1;
            uVar15 = (ulong)uVar1;
          } while ((int)uVar1 < (int)puVar7[0x1e]);
        }
        FUN_ffffff800822b498(param_1 + 8,puVar7);
        FUN_ffffff800822d4c8(puVar7);
        if (puVar7[0x1f] == 0) {
          *(undefined1 *)(puVar7 + 0x20) = 0;
        }
        uVar18 = 0;
        FUN_ffffff8008683fb8(puVar7);
        FUN_ffffff8008086d88();
        FUN_ffffff800822d760(&local_68);
        *(uint *)(param_1 + 0x138) = *(int *)(param_1 + 0x138) - puVar7[0x1e];
        FUN_ffffff800822b690(puVar7,FUN_ffffff800822d570);
        goto LAB_ffffff800822e2f0;
      }
      uVar18 = 0xffffffea;
    }
    else {
LAB_ffffff800822e628:
      uVar18 = (ulong)puVar7 & 0xffffffff;
    }
  }
  FUN_ffffff8008086d88();
LAB_ffffff800822e2f0:
  FUN_ffffff8008071a58(param_1 + 0x10);
  return uVar18;
}

