// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff800820b0a8
// address: 0xffffff800820b0a8
// body: available
// range: 0xffffff800820b0a8-0xffffff800820b273 inclusive
// range: 0xffffff800820b278-0xffffff800820b503 inclusive
// range: 0xffffff800820b508-0xffffff800820b56b inclusive
// range: 0xffffff800820b570-0xffffff800820b5bb inclusive
// range: 0xffffff800820b5c0-0xffffff800820b623 inclusive
// range: 0xffffff800820b628-0xffffff800820b643 inclusive
// range: 0xffffff800820b648-0xffffff800820b693 inclusive
// range: 0xffffff800820b698-0xffffff800820b78b inclusive
// range: 0xffffff800820b790-0xffffff800820b7c3 inclusive
// range: 0xffffff800820b7c8-0xffffff800820b81f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_ffffff800820b0a8(long param_1,int *param_2)

{
  long *******ppppppplVar1;
  long ******pppppplVar2;
  int iVar3;
  long lVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  long *plVar9;
  ulong uVar10;
  int iVar11;
  long lVar12;
  long *******ppppppplVar13;
  long *******ppppppplVar14;
  long ******pppppplVar15;
  long lVar16;
  long *******ppppppplVar17;
  undefined2 uVar18;
  undefined4 *puVar19;
  long *******local_10;
  long *******local_8;
  
  FUN_ffffff8008014090();
  iVar6 = *(int *)(param_1 + 0xbd8);
  lVar12 = *(long *)(param_1 + 0x368);
  iVar3 = param_2[3];
  if (((iVar6 == -1) && (*(int *)(lVar12 + 0x14) + *(int *)(lVar12 + 0x1c) != 0)) &&
     ((*(byte *)(param_1 + 0xdc8) >> 1 & 1) == 0)) {
    lVar16 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_garbage_collect_leb_ffffff80086b9a68,0x1d9,
               *(undefined4 *)(lVar16 + 0x408));
    FUN_ffffff8008271810();
    iVar6 = *(int *)(param_1 + 0xbd8);
  }
  if (iVar3 == iVar6) {
    lVar16 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_garbage_collect_leb_ffffff80086b9a68,0x1da,
               *(undefined4 *)(lVar16 + 0x408));
    FUN_ffffff8008271810();
    iVar6 = *(int *)(lVar12 + 0x10);
  }
  else {
    iVar6 = *(int *)(lVar12 + 0x10);
  }
  if (iVar3 == iVar6) {
    lVar16 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_garbage_collect_leb_ffffff80086b9a68,0x1db,
               *(undefined4 *)(lVar16 + 0x408));
    FUN_ffffff8008271810();
  }
  iVar11 = *param_2;
  iVar6 = iVar11 + param_2[1];
  if (iVar6 == *(int *)(param_1 + 0x984)) {
    if (((uint)param_2[2] >> 5 & 1) != 0) {
      lVar12 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_ubifs_garbage_collect_leb_ffffff80086b9a68,0x1e0,
                 *(undefined4 *)(lVar12 + 0x408));
      FUN_ffffff8008271810();
      iVar11 = *param_2;
      iVar6 = *(int *)(param_1 + 0x984);
    }
    if ((((iVar11 == iVar6) ||
         ((puVar8 = (undefined4 *)FUN_ffffff800820af48(param_1 + 0x364,param_1 + 0x368),
          (int)puVar8 == 0 &&
          (puVar8 = (undefined4 *)
                    FUN_ffffff80082172c0
                              (param_1,param_2[3],*(undefined4 *)(param_1 + 0x984),0,0,0,0),
          (int)puVar8 == 0)))) &&
        (puVar8 = (undefined4 *)FUN_ffffff80081fff00(param_1,param_2[3]), (int)puVar8 == 0)) &&
       (*(int *)(param_1 + 0xbd8) == -1)) {
      puVar8 = (undefined4 *)0x2;
      *(int *)(param_1 + 0xbd8) = iVar3;
    }
    return puVar8;
  }
  puVar8 = (undefined4 *)FUN_ffffff8008207630(param_1,iVar3,0,*(undefined8 *)(param_1 + 0xbe0),0);
  if ((undefined4 *)0xfffffffffffff000 < puVar8) {
    return puVar8;
  }
  ppppppplVar1 = (long *******)(puVar8 + 2);
  if (ppppppplVar1 == *(long ********)(puVar8 + 2)) {
    lVar16 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_garbage_collect_leb_ffffff80086b9a68,0x204,
               *(undefined4 *)(lVar16 + 0x408));
    FUN_ffffff8008271810();
  }
  ppppppplVar13 = *(long ********)(puVar8 + 2);
  if (*(int *)(ppppppplVar13 + 4) == 9) {
    if (ppppppplVar1 == ppppppplVar13) {
LAB_ffffff800820b508:
      plVar9 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x2400040,0x18);
      if (plVar9 == (long *)0x0) {
        puVar19 = (undefined4 *)0xfffffff4;
      }
      else {
        lVar12 = *(long *)(param_1 + 0xbe8);
        *(int *)(plVar9 + 2) = iVar3;
        *(undefined4 *)((long)plVar9 + 0x14) = 0;
        *(long **)(lVar12 + 8) = plVar9;
        *plVar9 = lVar12;
        plVar9[1] = param_1 + 0xbe8;
        *(long **)(param_1 + 0xbe8) = plVar9;
        uVar7 = FUN_ffffff80082172c0(param_1,iVar3,*(undefined4 *)(param_1 + 0x984),0,0,0x20,1);
        if (uVar7 == 0) {
          uVar7 = 1;
        }
        puVar19 = (undefined4 *)(ulong)uVar7;
      }
    }
    else {
      pppppplVar15 = ppppppplVar13[6];
      uVar18 = *(undefined2 *)((long)pppppplVar15 + 0x1a);
      while( true ) {
        *(undefined4 *)(ppppppplVar13 + 2) = *(undefined4 *)(pppppplVar15 + 5);
        *(undefined4 *)((long)ppppppplVar13 + 0x14) = *(undefined4 *)((long)pppppplVar15 + 0x2c);
        uVar7 = FUN_ffffff8008206640
                          (param_1,ppppppplVar13 + 2,uVar18,iVar3,
                           *(undefined4 *)((long)ppppppplVar13 + 0x24));
        puVar19 = (undefined4 *)(ulong)uVar7;
        if (uVar7 != 0) break;
        ppppppplVar13 = (long *******)*ppppppplVar13;
        if (ppppppplVar1 == ppppppplVar13) goto LAB_ffffff800820b508;
        pppppplVar15 = ppppppplVar13[6];
        uVar18 = *(undefined2 *)((long)pppppplVar15 + 0x1a);
        if (*(int *)(ppppppplVar13 + 4) != 9) {
          lVar12 = sp_el0;
          FUN_ffffff80080fcfec
                    (&DAT_ffffff800879d660,s_ubifs_garbage_collect_leb_ffffff80086b9a68,0x210,
                     *(undefined4 *)(lVar12 + 0x408));
          FUN_ffffff8008271810();
        }
      }
    }
LAB_ffffff800820b2f0:
    FUN_ffffff80082075b0(puVar8);
    return puVar19;
  }
  lVar16 = *(long *)(param_1 + 0x368);
  local_10 = (long *******)&local_10;
  local_8 = local_10;
  if (*(int *)(lVar16 + 0x10) == -1) {
    uVar7 = FUN_ffffff800820ae88(param_1);
    puVar19 = (undefined4 *)(ulong)uVar7;
    if (uVar7 != 0) goto LAB_ffffff800820b4a8;
  }
  ppppppplVar14 = *(long ********)(puVar8 + 2);
  iVar6 = 0x7fffffff;
  ppppppplVar13 = (long *******)*ppppppplVar14;
  if (ppppppplVar1 != ppppppplVar14) {
    do {
      ppppppplVar17 = ppppppplVar13;
      uVar7 = *(uint *)(ppppppplVar14 + 4);
      if (4 < uVar7) {
        lVar4 = sp_el0;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff800879d660,s_sort_nodes_ffffff80086b9a88,0x101,
                   *(undefined4 *)(lVar4 + 0x408));
        FUN_ffffff8008271810();
        uVar7 = *(uint *)(ppppppplVar14 + 4);
      }
      if (uVar7 < 4) {
        if (*(int *)((long)ppppppplVar14 + 0x14) < 0) {
          lVar4 = sp_el0;
          FUN_ffffff80080fcfec
                    (&DAT_ffffff800879d660,s_sort_nodes_ffffff80086b9a88,0x110,
                     *(undefined4 *)(lVar4 + 0x408));
          FUN_ffffff8008271810();
        }
        uVar7 = FUN_ffffff8008206428
                          (param_1,ppppppplVar14 + 2,0,*puVar8,
                           *(undefined4 *)((long)ppppppplVar14 + 0x24),0);
        puVar19 = (undefined4 *)(ulong)uVar7;
        if ((int)uVar7 < 0) goto LAB_ffffff800820b480;
        if (uVar7 == 0) goto LAB_ffffff800820b404;
        if (*(int *)(ppppppplVar14 + 5) < iVar6) {
          iVar6 = *(int *)(ppppppplVar14 + 5);
        }
        if (*(uint *)((long)ppppppplVar14 + 0x14) >> 0x1d != 1) {
          pppppplVar15 = *ppppppplVar14;
          pppppplVar2 = ppppppplVar14[1];
          pppppplVar15[1] = (long *****)pppppplVar2;
          *pppppplVar2 = (long *****)pppppplVar15;
          *ppppppplVar14 = (long ******)&local_10;
          ppppppplVar14[1] = (long ******)local_8;
          *local_8 = (long ******)ppppppplVar14;
          local_8 = ppppppplVar14;
        }
        ppppppplVar13 = (long *******)*ppppppplVar17;
      }
      else {
LAB_ffffff800820b404:
        pppppplVar15 = *ppppppplVar14;
        pppppplVar2 = ppppppplVar14[1];
        pppppplVar15[1] = (long *****)pppppplVar2;
        *pppppplVar2 = (long *****)pppppplVar15;
        *ppppppplVar14 = (long ******)&DAT_dead000000000100;
        ppppppplVar14[1] = (long ******)&DAT_dead000000000200;
        FUN_ffffff8008151e68(ppppppplVar14);
        ppppppplVar13 = (long *******)*ppppppplVar17;
      }
      if (ppppppplVar1 == ppppppplVar17) break;
      ppppppplVar14 = ppppppplVar17;
    } while( true );
  }
  FUN_ffffff8008280ae0(param_1,ppppppplVar1,FUN_ffffff800820ad10);
  FUN_ffffff8008280ae0(param_1,&local_10,FUN_ffffff800820aae8);
  uVar7 = FUN_ffffff8008222d48(param_1,ppppppplVar1);
  puVar19 = (undefined4 *)(ulong)uVar7;
  if (uVar7 == 0) {
    uVar7 = FUN_ffffff8008222ec0(param_1,&local_10);
    while (puVar19 = (undefined4 *)(ulong)uVar7, uVar7 == 0) {
      ppppppplVar13 = *(long ********)(puVar8 + 2);
      if ((ppppppplVar1 != ppppppplVar13) &&
         (ppppppplVar14 = (long *******)*ppppppplVar13,
         *(int *)(ppppppplVar13 + 5) <=
         (*(int *)(param_1 + 0x984) - *(int *)(lVar16 + 0x14)) - *(int *)(lVar16 + 0x1c))) {
        do {
          uVar7 = FUN_ffffff800820b000(param_1,puVar8,ppppppplVar13,lVar16);
          puVar19 = (undefined4 *)(ulong)uVar7;
          if (uVar7 != 0) goto LAB_ffffff800820b480;
        } while ((ppppppplVar1 != ppppppplVar14) &&
                (ppppppplVar17 = ppppppplVar14 + 5, ppppppplVar13 = ppppppplVar14,
                ppppppplVar14 = (long *******)*ppppppplVar14,
                *(int *)ppppppplVar17 <=
                (*(int *)(param_1 + 0x984) - *(int *)(lVar16 + 0x14)) - *(int *)(lVar16 + 0x1c)));
      }
      ppppppplVar13 = local_10;
      ppppppplVar14 = (long *******)*local_10;
      if ((long ********)local_10 != &local_10) {
        do {
          iVar11 = (*(int *)(param_1 + 0x984) - *(int *)(lVar16 + 0x14)) - *(int *)(lVar16 + 0x1c);
          if (iVar11 < iVar6) break;
          if (iVar11 < *(int *)(ppppppplVar13 + 5)) {
            if (*(uint *)((long)ppppppplVar13 + 0x14) >> 0x1d == 2 ||
                *(int *)(ppppppplVar13 + 5) == 0xa0) break;
          }
          else {
            uVar7 = FUN_ffffff800820b000(param_1,puVar8,ppppppplVar13,lVar16);
            puVar19 = (undefined4 *)(ulong)uVar7;
            if (uVar7 != 0) goto LAB_ffffff800820b480;
          }
          bVar5 = (long ********)ppppppplVar14 != &local_10;
          ppppppplVar13 = ppppppplVar14;
          ppppppplVar14 = (long *******)*ppppppplVar14;
        } while (bVar5);
      }
      if ((ppppppplVar1 == *(long ********)(puVar8 + 2)) && (&local_10 == (long ********)local_10))
      {
        uVar7 = FUN_ffffff800820af48(param_1 + 0x364,param_1 + 0x368);
        puVar19 = (undefined4 *)(ulong)uVar7;
        if (uVar7 != 0) goto LAB_ffffff800820b4a8;
        uVar7 = FUN_ffffff80082172c0(param_1,iVar3,*(undefined4 *)(param_1 + 0x984),0,0,0,0);
        puVar19 = (undefined4 *)(ulong)uVar7;
        if (uVar7 != 0) goto LAB_ffffff800820b4a8;
        *(int *)(param_1 + 0xc00) = iVar3;
        DataMemoryBarrier(2,2);
        *(int *)(param_1 + 0xbfc) = *(int *)(param_1 + 0xbfc) + 1;
        DataMemoryBarrier(2,2);
        if (*(int *)(param_1 + 0xbd8) == -1) {
          puVar19 = (undefined4 *)0x2;
          *(int *)(param_1 + 0xbd8) = iVar3;
        }
        else {
          uVar7 = FUN_ffffff8008200650(lVar12);
          puVar19 = (undefined4 *)(ulong)uVar7;
          if (uVar7 == 0) {
            uVar10 = FUN_ffffff80081fff00(param_1,iVar3);
            puVar19 = (undefined4 *)(uVar10 & 0xffffffff);
          }
        }
        goto LAB_ffffff800820b2f0;
      }
      uVar7 = FUN_ffffff800820ae88(param_1);
    }
  }
LAB_ffffff800820b480:
  ppppppplVar13 = local_8;
  if (&local_10 != (long ********)local_10) {
    pppppplVar15 = *(long *******)(puVar8 + 4);
    local_10[1] = pppppplVar15;
    *pppppplVar15 = (long *****)local_10;
    *ppppppplVar13 = (long ******)ppppppplVar1;
    *(long ********)(puVar8 + 4) = ppppppplVar13;
  }
LAB_ffffff800820b4a8:
  *(int *)(param_1 + 0xc00) = iVar3;
  DataMemoryBarrier(2,2);
  *(int *)(param_1 + 0xbfc) = *(int *)(param_1 + 0xbfc) + 1;
  DataMemoryBarrier(2,2);
  FUN_ffffff80082075b0(puVar8);
  return puVar19;
}

