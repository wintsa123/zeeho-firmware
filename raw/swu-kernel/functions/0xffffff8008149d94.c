// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff8008149d94
// address: 0xffffff8008149d94
// body: available
// range: 0xffffff8008149d94-0xffffff8008149eab inclusive
// range: 0xffffff8008149eb0-0xffffff800814a073 inclusive
// range: 0xffffff800814a078-0xffffff800814a0bb inclusive
// range: 0xffffff800814a0c0-0xffffff800814a2d3 inclusive
// range: 0xffffff800814a2d8-0xffffff800814a357 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff8008149d94(undefined8 param_1)

{
  long lVar1;
  undefined *puVar2;
  undefined4 uVar3;
  bool bVar4;
  long *plVar5;
  long *plVar6;
  code *pcVar7;
  char cVar8;
  undefined4 uVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  undefined *puVar13;
  undefined **ppuVar14;
  long *plVar15;
  long lVar16;
  undefined **ppuVar17;
  undefined8 *puVar18;
  long *plVar19;
  undefined **ppuVar20;
  ulong uVar21;
  undefined8 *puVar22;
  ushort *puVar23;
  undefined8 uVar24;
  undefined *puVar25;
  undefined **ppuVar26;
  ulong local_8;
  
  FUN_ffffff8008014090();
  cVar8 = FUN_ffffff800802b418(0x15);
  if (cVar8 == '\0') {
    uVar21 = 0xffffffffffffffff;
  }
  else {
    lVar1 = sp_el0;
    if (*(long *)(lVar1 + 0x358) == 0) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff800814a010);
      (*pcVar7)();
    }
    uVar11 = FUN_ffffff800816c4d0(param_1);
    uVar21 = uVar11;
    if (uVar11 < 0xfffffffffffff001) {
      uVar12 = FUN_ffffff8008159380(uVar11,0x20002,0);
      uVar21 = (ulong)(int)uVar12;
      if (uVar12 < 0xfffffffffffff001) {
        puVar22 = *(undefined8 **)(uVar12 + 0xf0);
        FUN_ffffff8008683b40(&DAT_ffffff8008ab2d98);
        ppuVar20 = (undefined **)PTR_DAT_ffffff80089e63b0;
        if ((undefined **)PTR_DAT_ffffff80089e63b0 != &PTR_DAT_ffffff80089e63b0) {
LAB_ffffff8008149e40:
          ppuVar26 = ppuVar20 + -5;
          if ((((uint)*ppuVar26 >> 1 & 1) == 0) ||
             (puVar22 != *(undefined8 **)(ppuVar20[0x16] + 0xf0))) goto LAB_ffffff8008149e58;
          uVar3 = *(undefined4 *)(ppuVar20 + 0xc);
          lVar1 = sp_el0;
          uVar24 = *(undefined8 *)(lVar1 + 0x358);
          uVar9 = FUN_ffffff8008233258(uVar24,uVar3);
          iVar10 = FUN_ffffff800811f2f8(uVar24,uVar3,uVar9);
          if (iVar10 == 0) {
            FUN_ffffff80082960c0
                      (0xffffff8008ab1180,-(ulong)*(uint *)(ppuVar20 + 0xc),DAT_ffffff80089e0568);
            FUN_ffffff8008683b40(0xffffff8008ab2da0);
            FUN_ffffff8008275958(ppuVar20 + 2,&PTR_DAT_ffffff80089e63c0);
            lVar1 = (long)ppuVar20 + 0xbc;
            FUN_ffffff8008683fb8(0xffffff8008ab2da0);
            FUN_ffffff8008683b40(lVar1);
            if (*(short *)(ppuVar20 + -4) < 0) {
              for (ppuVar14 = (undefined **)*ppuVar20; ppuVar14 != &PTR_DAT_ffffff80089e63b0;
                  ppuVar14 = (undefined **)*ppuVar14) {
                *(short *)(ppuVar14 + -4) = *(short *)(ppuVar14 + -4) + 1;
                *(int *)(ppuVar14 + -3) = *(int *)(ppuVar14 + -3) + -1;
                *(int *)(ppuVar14 + 2) = *(int *)(ppuVar14 + 2) + -1;
              }
              _DAT_ffffff8008ab2d80 = _DAT_ffffff8008ab2d80 + 1;
            }
            FUN_ffffff8008275958(ppuVar20 + -3,&PTR_DAT_ffffff80089e63b0);
            Hint_Prefetch(0xffffff8008ab2d88,2,0,1);
            do {
              cVar8 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(0xffffff8008ab2d88,0x10);
              if (bVar4) {
                cVar8 = ExclusiveMonitorsStatus();
                _DAT_ffffff8008ab2d88 = _DAT_ffffff8008ab2d88 - (ulong)*(uint *)(ppuVar20 + 0xc);
              }
            } while (cVar8 != '\0');
            lVar16 = sp_el0;
            _DAT_ffffff8008ab2d90 = _DAT_ffffff8008ab2d90 - (ulong)*(uint *)(ppuVar20 + 0xc);
            *ppuVar26 = (undefined *)((ulong)*ppuVar26 & 0xfffffffffffffffd);
            FUN_ffffff8008683fb8(lVar1);
            FUN_ffffff8008683fb8(&DAT_ffffff8008ab2d98);
            *(undefined1 *)(*(long *)(lVar16 + 0x610) + 0x390) = 1;
            iVar10 = FUN_ffffff80081495e0((long)*(char *)(ppuVar20 + 7),0,0);
            *(undefined1 *)(*(long *)(lVar16 + 0x610) + 0x390) = 0;
            if (iVar10 == 0) {
              FUN_ffffff800803b7a0(ppuVar20 + 0x18);
              FUN_ffffff80081475e8(ppuVar26);
              if ((((uint)*ppuVar26 >> 5 & 1) != 0) && (*(int *)((long)ppuVar20 + 0x3c) != 0)) {
                local_8 = 0;
                do {
                  plVar15 = (long *)FUN_ffffff800813e5e0(ppuVar20[8] + local_8);
                  if (plVar15[6] != 0) {
                    plVar19 = (long *)*(long *)plVar15[4];
                    plVar6 = (long *)plVar15[4];
                    while (plVar5 = plVar19, plVar6 = plVar6 + -4, plVar15 != plVar6) {
                      plVar19 = (long *)plVar6[5];
                      plVar5[1] = (long)plVar19;
                      *plVar19 = (long)plVar5;
                      plVar6[4] = (long)&DAT_dead000000000100;
                      plVar6[5] = (long)&DAT_dead000000000200;
                      FUN_ffffff8008107888(plVar6,0);
                      plVar19 = (long *)*plVar5;
                      plVar6 = plVar5;
                    }
                  }
                  local_8 = local_8 + 0x1000;
                } while (local_8 < *(uint *)((long)ppuVar20 + 0x3c));
              }
              FUN_ffffff8008681820(&DAT_ffffff80089e63d0);
              FUN_ffffff8008683b40(&DAT_ffffff8008ab2d98);
              FUN_ffffff8008683b40(lVar1);
              if (_DAT_ffffff8008ab2c8c == 0) {
LAB_ffffff800814a08c:
                FUN_ffffff8008683b40(&DAT_ffffff80089b5080);
                ppuVar14 = (undefined **)PTR_LAB_ffffff80089e4ea0;
                ppuVar17 = *(undefined ***)PTR_LAB_ffffff80089e4ea0;
                if ((undefined **)PTR_LAB_ffffff80089e4ea0 != &PTR_LAB_ffffff80089e4ea0) {
                  while( true ) {
                    puVar18 = (undefined8 *)ppuVar14[1];
                    ppuVar17[1] = (undefined *)puVar18;
                    *puVar18 = ppuVar17;
                    *ppuVar14 = (undefined *)ppuVar14;
                    ppuVar14[1] = (undefined *)ppuVar14;
                    if (ppuVar17 == &PTR_LAB_ffffff80089e4ea0) break;
                    ppuVar14 = ppuVar17;
                    ppuVar17 = (undefined **)*ppuVar17;
                  }
                }
                FUN_ffffff8008683fb8(&DAT_ffffff80089b5080);
              }
              else if (*(int *)(_DAT_ffffff8008ab2c90 + 0x8c) == 0) {
                plVar15 = (long *)&DAT_ffffff8008ab2c98;
                do {
                  if (plVar15 ==
                      (long *)(&DAT_ffffff8008ab2c90 + ((ulong)(_DAT_ffffff8008ab2c8c - 1) + 1) * 8)
                     ) goto LAB_ffffff800814a08c;
                  lVar16 = *plVar15;
                  plVar15 = plVar15 + 1;
                } while (*(int *)(lVar16 + 0x8c) == 0);
              }
              puVar13 = *ppuVar26;
              *(undefined4 *)((long)ppuVar20 + 0x5c) = 0;
              while ((undefined *)0x7ff < puVar13) {
                FUN_ffffff8008683fb8(lVar1);
                FUN_ffffff8008683fb8(&DAT_ffffff8008ab2d98);
                FUN_ffffff8008683040(1);
                FUN_ffffff8008683b40(&DAT_ffffff8008ab2d98);
                FUN_ffffff8008683b40(lVar1);
                puVar13 = *ppuVar26;
              }
              *(undefined4 *)((long)ppuVar20 + 0x3c) = 0;
              puVar13 = ppuVar20[8];
              puVar2 = ppuVar20[9];
              ppuVar20[8] = (undefined *)0x0;
              ppuVar20[9] = (undefined *)0x0;
              puVar25 = ppuVar20[0x16];
              ppuVar20[0x16] = (undefined *)0x0;
              uVar3 = *(undefined4 *)(ppuVar20 + 0x17);
              FUN_ffffff8008683fb8(lVar1);
              FUN_ffffff8008683fb8(&DAT_ffffff8008ab2d98);
              FUN_ffffff8008681908(&DAT_ffffff80089e63d0);
              FUN_ffffff8008125298(ppuVar20[0xe]);
              ppuVar20[0xe] = (undefined *)0x0;
              FUN_ffffff8008140e08(puVar13);
              FUN_ffffff8008140e08(puVar2);
              FUN_ffffff8008140e08(0);
              puVar23 = (ushort *)*puVar22;
              if ((*puVar23 & 0xf000) == 0x6000) {
                uVar24 = FUN_ffffff800819a730(puVar23);
                FUN_ffffff800819ac70(uVar24,uVar3);
                FUN_ffffff800819be20(uVar24,0x83);
              }
              else {
                FUN_ffffff8008681dc8(puVar23 + 0x50);
                *(uint *)(puVar23 + 6) = *(uint *)(puVar23 + 6) & 0xfffffeff;
                FUN_ffffff8008071a58(puVar23 + 0x50);
              }
              FUN_ffffff8008157cd8(puVar25,0);
              FUN_ffffff8008683b40(&DAT_ffffff8008ab2d98);
              *ppuVar26 = (undefined *)0x0;
              FUN_ffffff8008683fb8(&DAT_ffffff8008ab2d98);
              Hint_Prefetch(0xffffff8008ab2c88,2,0,1);
              do {
                cVar8 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(0xffffff8008ab2c88,0x10);
                if (bVar4) {
                  cVar8 = ExclusiveMonitorsStatus();
                  _DAT_ffffff8008ab2c88 = _DAT_ffffff8008ab2c88 + 1;
                }
              } while (cVar8 != '\0');
              uVar21 = 0;
              FUN_ffffff800806db08(&DAT_ffffff80089e6398,1,1,0);
            }
            else {
              uVar21 = (ulong)iVar10;
              FUN_ffffff8008683b40(&DAT_ffffff8008ab2d98);
              FUN_ffffff8008683b40(lVar1);
              FUN_ffffff8008147428(ppuVar26,(long)*(short *)(ppuVar20 + -4),ppuVar20[8],ppuVar20[9])
              ;
              FUN_ffffff8008683fb8(lVar1);
              FUN_ffffff8008683fb8(&DAT_ffffff8008ab2d98);
            }
          }
          else {
            uVar21 = 0xfffffffffffffff4;
            FUN_ffffff8008683fb8(&DAT_ffffff8008ab2d98);
          }
          goto LAB_ffffff8008149e78;
        }
LAB_ffffff8008149e68:
        uVar21 = 0xffffffffffffffea;
        FUN_ffffff8008683fb8(&DAT_ffffff8008ab2d98);
LAB_ffffff8008149e78:
        FUN_ffffff8008157cd8(uVar12,0);
      }
      FUN_ffffff800816c2b8(uVar11);
    }
  }
  return uVar21;
LAB_ffffff8008149e58:
  ppuVar20 = (undefined **)*ppuVar20;
  if (ppuVar20 == &PTR_DAT_ffffff80089e63b0) goto LAB_ffffff8008149e68;
  goto LAB_ffffff8008149e40;
}

