// 功能：功能未能确认；可见触发软件断点、使用数据同步屏障的操作。
// rea decompile_all
// name: FUN_ffffff8008023c30
// address: 0xffffff8008023c30
// body: available
// range: 0xffffff8008023c30-0xffffff8008023f63 inclusive
// range: 0xffffff8008023f68-0xffffff8008024027 inclusive
// range: 0xffffff80080240b4-0xffffff80080243b3 inclusive
// range: 0xffffff80080243b8-0xffffff800802462b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xffffff80080243f4 to 0xffffff80080fcb70 FUN_ffffff80080fcb70 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xffffff8008024424 to 0xffffff80080fcb70 FUN_ffffff80080fcb70 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xffffff8008024628 to 0xffffff80080fcb70 FUN_ffffff80080fcb70 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 E
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff8008023c30(undefined8 param_1)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  ushort uVar4;
  bool bVar5;
  int iVar6;
  long *******ppppppplVar7;
  long lVar8;
  undefined8 *puVar9;
  long *******ppppppplVar10;
  code *pcVar11;
  char cVar12;
  byte bVar13;
  int iVar14;
  long ******pppppplVar15;
  undefined *puVar16;
  long ******pppppplVar17;
  long *****ppppplVar18;
  long ******pppppplVar19;
  long *******ppppppplVar20;
  long *****ppppplVar21;
  long *******ppppppplVar22;
  long *****ppppplVar23;
  long *******ppppppplVar24;
  long *******local_10;
  long *******local_8;
  
  ppppppplVar7 = (long *******)sp_el0;
  FUN_ffffff8008014090();
  FUN_ffffff800808ecb0(ppppppplVar7);
  pppppplVar15 = ppppppplVar7[0xd7];
  if ((pppppplVar15 != (long ******)0x0) &&
     (((pppppplVar15 != (long ******)*pppppplVar15 ||
       ((long ******)pppppplVar15[2] != pppppplVar15 + 2)) ||
      ((long ******)pppppplVar15[4] != pppppplVar15 + 4)))) {
                    /* WARNING: Does not return */
    pcVar11 = (code *)SoftwareBreakpoint(0x800,0xffffff8008023c7c);
    (*pcVar11)();
  }
  lVar8 = sp_el0;
  if ((*(uint *)(lVar8 + 0x10) & 0x1fff00) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_ffffff80080fcb70(s_Aiee__killing_interrupt_handler__ffffff8008787348);
  }
  if (*(int *)(ppppppplVar7 + 0x81) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_ffffff80080fcb70(s_Attempted_to_kill_the_idle_task__ffffff8008787370);
  }
  *(undefined8 *)(lVar8 + 8) = 0x7fffffffff;
  FUN_ffffff800826f480(4,lVar8);
  DataSynchronizationBarrier(1,3,0);
  InstructionSynchronizationBarrier();
  if ((*(uint *)(lVar8 + 0x30) >> 9 & 1) != 0) {
    *(undefined8 *)(lVar8 + 0x6d8) = param_1;
    FUN_ffffff8008031468(0x605);
  }
  if ((*(uint *)((long)ppppppplVar7 + 0x2c) >> 2 & 1) != 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff8008787398);
    *(uint *)((long)ppppppplVar7 + 0x2c) = *(uint *)((long)ppppppplVar7 + 0x2c) | 8;
    lVar8 = sp_el0;
    *(undefined8 *)(lVar8 + 0x18) = 2;
    DataMemoryBarrier(2,3);
    FUN_ffffff800867fc20();
  }
  FUN_ffffff8008031ba0(ppppppplVar7);
  DataMemoryBarrier(2,3);
  puVar1 = (uint *)((long)ppppppplVar7 + 0x684);
  DataMemoryBarrier(2,3);
  uVar4 = *(ushort *)((long)ppppppplVar7 + 0x684);
  SendEventLocally();
  do {
    WaitForEvent();
    while (uVar3 = *puVar1, uVar3 == (uVar3 >> 0x10 | uVar3 << 0x10)) {
      cVar12 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar5) {
        *puVar1 = uVar3;
        cVar12 = ExclusiveMonitorsStatus();
      }
      if (cVar12 == '\0') goto LAB_ffffff8008023d10;
    }
  } while (((uVar4 ^ uVar3) & 0xffff) == 0);
LAB_ffffff8008023d10:
  lVar8 = sp_el0;
  if (*(int *)(lVar8 + 0x10) != 0) {
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087873c8,lVar8 + 0x5c8,*(undefined4 *)(lVar8 + 0x408),
               *(undefined4 *)(lVar8 + 0x10));
    *(undefined4 *)(lVar8 + 0x10) = 0;
  }
  if (ppppppplVar7[0x6b] != (long ******)0x0) {
    FUN_ffffff80081300d8();
  }
  piVar2 = (int *)((long)ppppppplVar7[0xc2] + 4);
  Hint_Prefetch(piVar2,2,0,1);
  do {
    iVar6 = *piVar2 + -1;
    cVar12 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
    if (bVar5) {
      *piVar2 = iVar6;
      cVar12 = ExclusiveMonitorsStatus();
    }
  } while (cVar12 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar6 == 0) {
    FUN_ffffff8008093d78(ppppppplVar7[0xc2] + 0x11);
    FUN_ffffff8008096d38(ppppppplVar7[0xc2]);
    pppppplVar15 = ppppppplVar7[0x6b];
    if (pppppplVar15 != (long ******)0x0) {
      ppppplVar21 = pppppplVar15[0x54];
      ppppplVar18 = pppppplVar15[0x55];
      ppppplVar23 = pppppplVar15[0x57];
      if ((long)ppppplVar21 < 0) {
        ppppplVar21 = (long *****)0x0;
      }
      if ((long)ppppplVar18 < 0) {
        ppppplVar18 = (long *****)0x0;
      }
      if ((long)ppppplVar23 < 0) {
        ppppplVar23 = (long *****)0x0;
      }
      ppppplVar23 = (long *****)((long)ppppplVar21 + (long)ppppplVar18 + (long)ppppplVar23);
      if (ppppplVar23 < pppppplVar15[0x14]) {
        ppppplVar23 = pppppplVar15[0x14];
      }
      if (ppppppplVar7[0xc2][0x48] < ppppplVar23) {
        ppppppplVar7[0xc2][0x48] = ppppplVar23;
      }
    }
    FUN_ffffff80080b25d8(param_1,1);
    pppppplVar15 = ppppppplVar7[0x6b];
    *(int *)(ppppppplVar7 + 0x75) = (int)param_1;
    FUN_ffffff800801d698(ppppppplVar7,pppppplVar15);
    if (pppppplVar15 != (long ******)0x0) goto LAB_ffffff8008023d78;
  }
  else {
    FUN_ffffff80080b25d8(param_1,iVar6 == 0);
    pppppplVar15 = ppppppplVar7[0x6b];
    *(int *)(ppppppplVar7 + 0x75) = (int)param_1;
    FUN_ffffff800801d698(ppppppplVar7,pppppplVar15);
    if (pppppplVar15 == (long ******)0x0) goto LAB_ffffff8008023eac;
LAB_ffffff8008023d78:
    pppppplVar17 = pppppplVar15 + 0xd;
    FUN_ffffff80081300d8(pppppplVar15);
    FUN_ffffff8008681d60(pppppplVar17);
    ppppplVar23 = pppppplVar15[0x5d];
    if (ppppplVar23 != (long *****)0x0) {
      FUN_ffffff8008071a08(pppppplVar17);
      ppppplVar21 = ppppplVar23 + 2;
      Hint_Prefetch(ppppplVar21,2,0,1);
      do {
        local_8 = (long *******)*ppppplVar21;
        cVar12 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(ppppplVar21,0x10);
        if (bVar5) {
          *ppppplVar21 = (long ****)&local_10;
          cVar12 = ExclusiveMonitorsStatus();
        }
      } while (cVar12 != '\0');
      DataMemoryBarrier(2,3);
      Hint_Prefetch(ppppplVar23,2,0,1);
      do {
        iVar14 = *(int *)ppppplVar23;
        cVar12 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(ppppplVar23,0x10);
        if (bVar5) {
          *(int *)ppppplVar23 = iVar14 + -1;
          cVar12 = ExclusiveMonitorsStatus();
        }
      } while (cVar12 != '\0');
      DataMemoryBarrier(2,3);
      local_10 = ppppppplVar7;
      if (iVar14 + -1 == 0) {
        FUN_ffffff800806e7e0(ppppplVar23 + 3);
      }
      lVar8 = sp_el0;
      while( true ) {
        ppppppplVar7[3] = (long ******)0x2;
        DataMemoryBarrier(2,3);
        if (local_10 == (long *******)0x0) break;
        *(uint *)(lVar8 + 0x2c) = *(uint *)(lVar8 + 0x2c) | 0x40000000;
        FUN_ffffff800867fc20();
        *(uint *)(lVar8 + 0x2c) = *(uint *)(lVar8 + 0x2c) & 0xbfffffff;
        DataMemoryBarrier(2,3);
        if ((_DAT_ffffff8008aaaf38 != 0) && (cVar12 = FUN_ffffff800808dca0(lVar8), cVar12 != '\0'))
        {
          FUN_ffffff800808dd00(0);
        }
      }
      ppppppplVar7[3] = (long ******)0x0;
      FUN_ffffff8008681d60(pppppplVar17);
    }
    piVar2 = (int *)((long)pppppplVar15 + 0x4c);
    Hint_Prefetch(piVar2,2,0,1);
    do {
      cVar12 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar5) {
        *piVar2 = *piVar2 + 1;
        cVar12 = ExclusiveMonitorsStatus();
      }
    } while (cVar12 != '\0');
    if (ppppppplVar7[0x6c] != pppppplVar15) {
                    /* WARNING: Does not return */
      pcVar11 = (code *)SoftwareBreakpoint(0x800,0xffffff80080244d8);
      (*pcVar11)();
    }
    FUN_ffffff8008683b40(ppppppplVar7 + 0xd0);
    ppppppplVar7[0x6b] = (long ******)0x0;
    FUN_ffffff8008071a08(pppppplVar17);
    FUN_ffffff8008683fb8(ppppppplVar7 + 0xd0);
    FUN_ffffff800801d400(pppppplVar15);
    puVar9 = (undefined8 *)sp_el0;
    if (((uint)*puVar9 >> 0x12 & 1) != 0) {
      FUN_ffffff80081043a8();
    }
    if (iVar6 != 0) goto LAB_ffffff8008023eac;
  }
  FUN_ffffff80080b2758();
LAB_ffffff8008023eac:
  FUN_ffffff80082300e8(ppppppplVar7);
  FUN_ffffff80082312d8(ppppppplVar7);
  FUN_ffffff800817ccb0(ppppppplVar7);
  FUN_ffffff8008193e18(ppppppplVar7);
  if (iVar6 == 0) goto LAB_ffffff800802433c;
LAB_ffffff8008023ed0:
  FUN_ffffff8008044998(ppppppplVar7);
  FUN_ffffff8008040e08();
  FUN_ffffff80080f8890(ppppppplVar7);
  FUN_ffffff800806fef0(ppppppplVar7);
  FUN_ffffff80080c0378(ppppppplVar7);
  FUN_ffffff8008007e88(ppppppplVar7);
  local_10 = (long *******)&local_10;
  local_8 = (long *******)&local_10;
  FUN_ffffff8008683d88(&DAT_ffffff80089b5100);
  if (ppppppplVar7 + 0x89 != (long *******)ppppppplVar7[0x89]) {
    FUN_ffffff800802cb08(ppppppplVar7,&local_10);
  }
  puVar16 = (undefined *)FUN_ffffff800803fea0(ppppppplVar7);
  ppppppplVar24 = *(long ********)(puVar16 + 0x820);
  if (ppppppplVar7 == ppppppplVar24) {
    pppppplVar15 = (long ******)ppppppplVar7[0xc2][2];
    while( true ) {
      if (ppppppplVar7[0xc2] + 2 == pppppplVar15) goto LAB_ffffff80080245a8;
      ppppppplVar24 = (long *******)(pppppplVar15 + -0x98);
      if ((*(uint *)((long)pppppplVar15 + -0x494) >> 2 & 1) == 0) break;
      pppppplVar15 = (long ******)*pppppplVar15;
    }
    if (ppppppplVar24 == (long *******)0x0) {
LAB_ffffff80080245a8:
      FUN_ffffff8008684260(&DAT_ffffff80089b5100);
      if (puVar16 == &DAT_ffffff80089ce2f8) {
        iVar6 = *(int *)(ppppppplVar7[0xc2] + 0xb);
        if (iVar6 == 0) {
          iVar6 = *(int *)(ppppppplVar7 + 0x75);
        }
                    /* WARNING: Subroutine does not return */
        FUN_ffffff80080fcb70(s_Attempted_to_kill_init__exitcode_ffffff80087873f8,iVar6);
      }
      ppppppplVar24 = (long *******)*local_10;
      ppppppplVar7 = local_10;
      while( true ) {
        ppppppplVar10 = ppppppplVar24;
        if ((long ********)ppppppplVar7 == &local_10) break;
        pppppplVar17 = *ppppppplVar7;
        pppppplVar15 = ppppppplVar7[1];
        pppppplVar17[1] = (long *****)pppppplVar15;
        *pppppplVar15 = (long *****)pppppplVar17;
        *ppppppplVar7 = (long ******)ppppppplVar7;
        ppppppplVar7[1] = (long ******)ppppppplVar7;
        FUN_ffffff8008023880(ppppppplVar7 + -0x8b);
        ppppppplVar24 = (long *******)*ppppppplVar10;
        ppppppplVar7 = ppppppplVar10;
      }
                    /* WARNING: Does not return */
      pcVar11 = (code *)SoftwareBreakpoint(0x800,0xffffff8008024610);
      (*pcVar11)();
    }
    *(long ********)(puVar16 + 0x820) = ppppppplVar24;
  }
  ppppppplVar10 = ppppppplVar7 + 0x84;
  if (ppppppplVar10 != (long *******)ppppppplVar7[0x84]) {
    pppppplVar17 = ppppppplVar7[0xc2];
    for (pppppplVar15 = (long ******)pppppplVar17[2]; pppppplVar17 + 2 != pppppplVar15;
        pppppplVar15 = (long ******)*pppppplVar15) {
      ppppppplVar20 = (long *******)(pppppplVar15 + -0x98);
      if ((*(uint *)((long)pppppplVar15 + -0x494) >> 2 & 1) == 0) {
        if (ppppppplVar20 != (long *******)0x0) goto LAB_ffffff8008023f84;
        break;
      }
    }
    if ((*(byte *)(pppppplVar17 + 0xe) >> 1 & 1) != 0) {
      if (ppppppplVar24[0xc2] != pppppplVar17 && ppppppplVar7 != (long *******)&DAT_ffffff80089c4f80
         ) {
        ppppppplVar22 = ppppppplVar7;
        do {
          if (((ulong)pppppplVar17[0xe] & 1) != 0) {
            for (pppppplVar15 = (long ******)pppppplVar17[2]; pppppplVar17 + 2 != pppppplVar15;
                pppppplVar15 = (long ******)*pppppplVar15) {
              ppppppplVar20 = (long *******)(pppppplVar15 + -0x98);
              if ((*(uint *)((long)pppppplVar15 + -0x494) >> 2 & 1) == 0) {
                if (ppppppplVar20 != (long *******)0x0) goto LAB_ffffff8008023f84;
                break;
              }
            }
          }
          ppppppplVar22 = (long *******)ppppppplVar22[0x82];
          pppppplVar17 = ppppppplVar22[0xc2];
        } while (ppppppplVar22 != (long *******)&DAT_ffffff80089c4f80 &&
                 ppppppplVar24[0xc2] != pppppplVar17);
      }
    }
    goto LAB_ffffff8008023f88;
  }
  goto LAB_ffffff80080241fc;
LAB_ffffff8008023f84:
  ppppppplVar24 = ppppppplVar20;
LAB_ffffff8008023f88:
  for (ppppppplVar20 = (long *******)ppppppplVar7[0x84]; ppppppplVar10 != ppppppplVar20;
      ppppppplVar20 = (long *******)*ppppppplVar20) {
    pppppplVar15 = (long ******)ppppppplVar20[0x3c][2];
    if (ppppppplVar20[0x3c] + 2 != pppppplVar15) {
      pppppplVar15[-0x16] = (long *****)ppppppplVar24;
      iVar14 = *(int *)(pppppplVar15 + -0x92);
      if (((long *******)pppppplVar15[-0x15] == ppppppplVar7) != (iVar14 == 0)) {
LAB_ffffff8008024024:
                    /* WARNING: Does not return */
        pcVar11 = (code *)SoftwareBreakpoint(0x800,0xffffff8008024028);
        (*pcVar11)();
      }
      do {
        if (iVar14 == 0) {
          pppppplVar15[-0x15] = (long *****)ppppppplVar24;
        }
        if (*(int *)(pppppplVar15 + -0x22) == 0) {
          pppppplVar15 = (long ******)*pppppplVar15;
          if (pppppplVar15 == ppppppplVar20[0x3c] + 2) break;
        }
        else {
          FUN_ffffff8008030ba0(*(int *)(pppppplVar15 + -0x22),0,pppppplVar15 + -0x98);
          pppppplVar15 = (long ******)*pppppplVar15;
          if (pppppplVar15 == ppppppplVar20[0x3c] + 2) break;
        }
        pppppplVar15[-0x16] = (long *****)ppppppplVar24;
        iVar14 = *(int *)(pppppplVar15 + -0x92);
        if ((iVar14 == 0) != ((long *******)pppppplVar15[-0x15] == ppppppplVar7))
        goto LAB_ffffff8008024024;
      } while( true );
    }
    if ((ppppppplVar24[0xc2] != ppppppplVar7[0xc2]) &&
       (*(int *)((long)ppppppplVar20 + -0x8c) != 0x10)) {
      *(undefined4 *)((long)ppppppplVar20 + -0x84) = 0x11;
      if ((*(int *)(ppppppplVar20 + -0x80) == 0 && *(int *)((long)ppppppplVar20 + -0x8c) == 0x20) &&
         (ppppppplVar20 + 0x10 == (long *******)ppppppplVar20[0x10])) {
        cVar12 = FUN_ffffff8008031250(ppppppplVar20 + -0x86,0x11);
        if (cVar12 != '\0') {
          *(undefined4 *)((long)ppppppplVar20 + -0x8c) = 0x10;
          local_10[1] = (long ******)(ppppppplVar20 + 5);
          ppppppplVar20[5] = (long ******)local_10;
          ppppppplVar20[6] = (long ******)&local_10;
          local_10 = ppppppplVar20 + 5;
        }
      }
      FUN_ffffff8008023418(ppppppplVar20 + -0x86,ppppppplVar7);
    }
  }
  if (ppppppplVar10 != (long *******)ppppppplVar7[0x84]) {
    pppppplVar19 = ppppppplVar7[0x84];
    pppppplVar17 = ppppppplVar24[0x85];
    pppppplVar15 = ppppppplVar7[0x85];
    pppppplVar19[1] = (long *****)pppppplVar17;
    *pppppplVar17 = (long *****)pppppplVar19;
    *pppppplVar15 = (long *****)(ppppppplVar24 + 0x84);
    ppppppplVar24[0x85] = pppppplVar15;
    ppppppplVar7[0x84] = (long ******)ppppppplVar10;
    ppppppplVar7[0x85] = (long ******)ppppppplVar10;
  }
LAB_ffffff80080241fc:
  if (iVar6 == 0) {
    FUN_ffffff8008023418(ppppppplVar7[0x88],0);
  }
  iVar14 = *(int *)((long)ppppppplVar7 + 0x3ac);
  if (*(int *)(ppppppplVar7 + 6) == 0) {
    if (-1 < iVar14) {
      if (ppppppplVar7 + 0x96 == (long *******)ppppppplVar7[0x96]) {
        bVar13 = FUN_ffffff8008031250(ppppppplVar7);
        bVar13 = bVar13 & 1;
      }
      else {
        bVar13 = 0;
      }
      goto LAB_ffffff8008024228;
    }
  }
  else {
    if ((iVar14 < 0) || (ppppppplVar7 + 0x96 != (long *******)ppppppplVar7[0x96])) {
      iVar14 = 0x11;
    }
    else if (ppppppplVar7[0x82][0xc2] != ppppppplVar7[0x83][0xc2]) {
      iVar14 = 0x11;
    }
    bVar13 = FUN_ffffff8008031250(ppppppplVar7,iVar14);
LAB_ffffff8008024228:
    if (bVar13 == 0) {
      *(undefined4 *)((long)ppppppplVar7 + 0x3a4) = 0x20;
      goto LAB_ffffff8008024234;
    }
  }
  *(undefined4 *)((long)ppppppplVar7 + 0x3a4) = 0x10;
  local_10[1] = (long ******)(ppppppplVar7 + 0x8b);
  ppppppplVar7[0x8b] = (long ******)local_10;
  ppppppplVar7[0x8c] = (long ******)&local_10;
  local_10 = ppppppplVar7 + 0x8b;
LAB_ffffff8008024234:
  if (*(int *)((long)ppppppplVar7[0xc2] + 0x5c) < 0) {
    FUN_ffffff8008050330(ppppppplVar7[0xc2][0xc]);
  }
  FUN_ffffff8008684260(&DAT_ffffff80089b5100);
  ppppppplVar10 = (long *******)*local_10;
  ppppppplVar24 = local_10;
  while (ppppppplVar20 = ppppppplVar10, (long ********)ppppppplVar24 != &local_10) {
    pppppplVar15 = ppppppplVar24[1];
    ppppppplVar20[1] = pppppplVar15;
    *pppppplVar15 = (long *****)ppppppplVar20;
    *ppppppplVar24 = (long ******)ppppppplVar24;
    ppppppplVar24[1] = (long ******)ppppppplVar24;
    FUN_ffffff8008023880(ppppppplVar24 + -0x8b);
    ppppppplVar10 = (long *******)*ppppppplVar20;
    ppppppplVar24 = ppppppplVar20;
  }
  lVar8 = sp_el0;
  if (*(long *)(lVar8 + 0x720) != 0) {
    FUN_ffffff8008151e68();
  }
  *(uint *)((long)ppppppplVar7 + 0x2c) = *(uint *)((long)ppppppplVar7 + 0x2c) | 8;
  if (ppppppplVar7[0xda] != (long ******)0x0) {
    FUN_ffffff8008252460(ppppppplVar7);
  }
  if (ppppppplVar7[0xf0] != (long ******)0x0) {
    FUN_ffffff8008165800();
  }
  pppppplVar15 = ppppppplVar7[0xf1];
  if (pppppplVar15 != (long ******)0x0) {
    if (((ulong)pppppplVar15[4] & 1) != 0) {
      pppppplVar15 = (long ******)((long)pppppplVar15[4] + -1);
    }
    piVar2 = (int *)((long)pppppplVar15 + 0x1c);
    Hint_Prefetch(piVar2,2,0,1);
    do {
      iVar14 = *piVar2;
      cVar12 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar5) {
        *piVar2 = iVar14 + -1;
        cVar12 = ExclusiveMonitorsStatus();
      }
    } while (cVar12 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar14 + -1 == 0) {
      FUN_ffffff8008110880();
    }
  }
  lVar8 = sp_el0;
  *(int *)(lVar8 + 0x10) = *(int *)(lVar8 + 0x10) + 1;
  if (*(int *)(ppppppplVar7 + 0xf3) != 0) {
    lVar8 = tpidr_el1;
    *(int *)(&DAT_ffffff8008980d4c + lVar8) =
         *(int *)(&DAT_ffffff8008980d4c + lVar8) + *(int *)(ppppppplVar7 + 0xf3);
  }
  FUN_ffffff800808dbd8();
  FUN_ffffff8008051638();
LAB_ffffff800802433c:
  FUN_ffffff8008332508(1);
  goto LAB_ffffff8008023ed0;
}

