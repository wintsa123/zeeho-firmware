// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff80080ba550
// address: 0xffffff80080ba550
// body: available
// range: 0xffffff80080ba550-0xffffff80080ba68b inclusive
// range: 0xffffff80080ba690-0xffffff80080ba693 inclusive
// range: 0xffffff80080ba698-0xffffff80080ba69b inclusive
// range: 0xffffff80080ba6a0-0xffffff80080ba913 inclusive
// range: 0xffffff80080ba918-0xffffff80080ba92b inclusive
// range: 0xffffff80080ba930-0xffffff80080ba9c3 inclusive
// range: 0xffffff80080ba9c8-0xffffff80080baa0b inclusive
// range: 0xffffff80080baa10-0xffffff80080baa93 inclusive
// range: 0xffffff80080baa98-0xffffff80080baa9b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80080ba550(long ******param_1)

{
  long *******ppppppplVar1;
  char cVar2;
  bool bVar3;
  undefined8 *puVar4;
  long lVar5;
  long ******pppppplVar6;
  code *pcVar7;
  int iVar8;
  long *****ppppplVar9;
  long ******pppppplVar10;
  ulong uVar11;
  long ******pppppplVar12;
  long *plVar13;
  long ******pppppplVar14;
  long ******pppppplVar15;
  long *****ppppplVar16;
  long *****ppppplVar17;
  long ****pppplVar18;
  long *plVar19;
  long *****local_28;
  long *******local_20;
  long *******local_18;
  undefined8 *******local_10 [2];
  
  FUN_ffffff8008014090();
  local_20 = (long *******)&local_20;
  local_18 = (long *******)&local_20;
  pppppplVar14 = (long ******)*param_1;
  pppppplVar6 = (long ******)**param_1;
  do {
    if (param_1 == pppppplVar14) {
      if (&local_20 != (long ********)local_20) {
        pppppplVar14 = (long ******)param_1[1];
        local_20[1] = pppppplVar14;
        *pppppplVar14 = (long *****)local_20;
        *local_18 = param_1;
        param_1[1] = (long *****)local_18;
      }
      return 0;
    }
    ppppplVar17 = pppppplVar14[5];
    local_28 = (long *****)0x0;
    FUN_ffffff8008683ba8(0xffffff8008aadeb8);
    pppplVar18 = ppppplVar17[0x1f];
    if (((ulong)pppplVar18[1] & 1) == 0) {
      ppppplVar16 = pppppplVar14[-1];
      plVar19 = *(long **)(&DAT_ffffff8008aadf20 +
                          (((ulong)ppppplVar16 ^ (ulong)ppppplVar16 >> 0x10) * 0x61c8864680b583eb >>
                          0x39) * 8);
    }
    else {
      ppppplVar16 = ppppplVar17;
      while (ppppplVar9 = (long *****)ppppplVar16[9], ppppplVar9 != (long *****)0x0) {
        if (((uint)*(ushort *)((long)ppppplVar9 + 0xea) & 1 << (ulong)(DAT_ffffff80089d016c & 0x1f))
            != 0) goto LAB_ffffff80080ba6e0;
        ppppplVar16 = ppppplVar9;
      }
      if (((int)(uint)*(ushort *)(ppppplVar16[0x1f] + 1) >> (DAT_ffffff80089d016c & 0x1f) & 1U) == 0
         ) {
        uVar11 = 0;
        local_28 = (long *****)0x0;
      }
      else {
LAB_ffffff80080ba6e0:
        local_28 = (long *****)ppppplVar16[(long)(int)DAT_ffffff80089d016c + 0x1e];
        uVar11 = ((ulong)local_28 ^ (ulong)local_28 >> 0x10) * 0x61c8864680b583eb >> 0x39;
      }
      plVar19 = *(long **)(&DAT_ffffff8008aadf20 + uVar11 * 8);
      ppppplVar16 = local_28;
    }
    local_28 = ppppplVar16;
    if (plVar19 != (long *)0x0) {
      pppppplVar15 = pppppplVar14 + -4;
      do {
        pppppplVar10 = (long ******)(plVar19 + -1);
        if (pppppplVar10 == (long ******)0x0) break;
        iVar8 = FUN_ffffff8008270110(&local_28,plVar19 + 9,8);
        if (iVar8 == 0) {
          pppppplVar12 = pppppplVar15;
          plVar13 = plVar19 + 6;
LAB_ffffff80080ba630:
          do {
            plVar13 = (long *)*plVar13;
            pppppplVar12 = (long ******)*pppppplVar12;
            if (plVar19 + 6 == plVar13) {
              if (pppppplVar15 != pppppplVar12) {
                    /* WARNING: Does not return */
                pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff80080baa6c);
                (*pcVar7)();
              }
              Hint_Prefetch(pppppplVar10,2,0,1);
              do {
                cVar2 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(pppppplVar10,0x10);
                if (bVar3) {
                  *(int *)pppppplVar10 = *(int *)pppppplVar10 + 1;
                  cVar2 = ExclusiveMonitorsStatus();
                }
              } while (cVar2 != '\0');
              FUN_ffffff8008684060(0xffffff8008aadeb8);
              goto LAB_ffffff80080ba954;
            }
            if (pppppplVar15 == pppppplVar12) {
                    /* WARNING: Does not return */
              pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff80080ba694);
              (*pcVar7)();
            }
            ppppplVar9 = (long *****)plVar13[-4];
            if (ppppplVar9[0x1f] != pppppplVar12[-4][0x1f]) {
                    /* WARNING: Does not return */
              pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff80080ba69c);
              (*pcVar7)();
            }
            if (pppplVar18 == ppppplVar9[0x1f]) goto LAB_ffffff80080ba680;
          } while (ppppplVar9 == pppppplVar12[-4]);
        }
LAB_ffffff80080ba670:
        plVar19 = (long *)*plVar19;
      } while (plVar19 != (long *)0x0);
    }
    FUN_ffffff8008684060(0xffffff8008aadeb8);
    pppppplVar10 = (long ******)FUN_ffffff8008150a88(_DAT_ffffff8008ab1338,0x24080c0,200);
    if (pppppplVar10 == (long ******)0x0) {
LAB_ffffff80080baa24:
      FUN_ffffff80080b7a48(&local_20);
      return 0xfffffff4;
    }
    iVar8 = FUN_ffffff80080b7518(_DAT_ffffff8008aae320,local_10);
    if (iVar8 < 0) {
      FUN_ffffff8008151e68(pppppplVar10);
      goto LAB_ffffff80080baa24;
    }
    *(int *)pppppplVar10 = 1;
    pppppplVar10[7] = (long *****)(pppppplVar10 + 7);
    pppppplVar10[8] = (long *****)(pppppplVar10 + 7);
    pppppplVar10[3] = (long *****)(pppppplVar10 + 3);
    pppppplVar10[4] = (long *****)(pppppplVar10 + 3);
    pppppplVar10[5] = (long *****)(pppppplVar10 + 5);
    pppppplVar10[6] = (long *****)(pppppplVar10 + 5);
    pppppplVar10[0xb] = (long *****)(pppppplVar10 + 0xb);
    pppppplVar10[0xc] = (long *****)(pppppplVar10 + 0xb);
    pppppplVar10[0xd] = (long *****)(pppppplVar10 + 0xd);
    pppppplVar10[0xe] = (long *****)(pppppplVar10 + 0xd);
    pppppplVar10[0x14] = (long *****)(pppppplVar10 + 0x14);
    pppppplVar10[0x15] = (long *****)(pppppplVar10 + 0x14);
    pppppplVar10[1] = (long *****)0x0;
    pppppplVar10[2] = (long *****)0x0;
    pppppplVar10[10] = ppppplVar16;
    FUN_ffffff8008683ba8(0xffffff8008aadeb8);
    for (pppppplVar15 = (long ******)pppppplVar14[-4]; pppppplVar14 + -4 != pppppplVar15;
        pppppplVar15 = (long ******)*pppppplVar15) {
      ppppplVar16 = pppppplVar15[-4];
      if (pppppplVar15[-4][0x1f] == ppppplVar17[0x1f]) {
        ppppplVar16 = ppppplVar17;
      }
      FUN_ffffff80080b72c0(local_10,pppppplVar10,ppppplVar16);
    }
    if (local_10 != (undefined8 ********)local_10[0]) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff80080baa9c);
      (*pcVar7)();
    }
    ppppplVar17 = pppppplVar10[10];
    DAT_ffffff80089d7200 = DAT_ffffff80089d7200 + 1;
    uVar11 = ((ulong)ppppplVar17 ^ (ulong)ppppplVar17 >> 0x10) * 0x61c8864680b583eb >> 0x39;
    ppppplVar16 = *(long ******)(&DAT_ffffff8008aadf20 + uVar11 * 8);
    pppppplVar10[1] = ppppplVar16;
    if (ppppplVar16 != (long *****)0x0) {
      ppppplVar16[1] = (long ****)(pppppplVar10 + 1);
      ppppplVar17 = pppppplVar10[10];
    }
    pppppplVar10[2] = (long *****)(&DAT_ffffff8008aadf20 + uVar11 * 8);
    *(long *******)(&DAT_ffffff8008aadf20 + uVar11 * 8) = pppppplVar10 + 1;
    pppplVar18 = *ppppplVar17;
    ppppplVar16 = (long *****)pppplVar18[0x23];
    pppplVar18[0x23] = (long ***)(pppppplVar10 + 0x12);
    pppppplVar10[0x12] = (long *****)(pppplVar18 + 0x22);
    pppppplVar10[0x13] = ppppplVar16;
    *ppppplVar16 = (long ****)(pppppplVar10 + 0x12);
    if ((*(uint *)((long)ppppplVar17 + 0x74) & 1) == 0) {
      puVar4 = (undefined8 *)sp_el0;
      *(int *)(puVar4 + 2) = *(int *)(puVar4 + 2) + 1;
      pppplVar18 = ppppplVar17[3];
      if (((ulong)pppplVar18 & 3) == 0) {
        *(int *)(puVar4 + 2) = *(int *)(puVar4 + 2) + 1;
        lVar5 = tpidr_el1;
        plVar19 = (long *)((long)pppplVar18 + lVar5);
        do {
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(plVar19,0x10);
          if (bVar3) {
            *plVar19 = *plVar19 + 1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        iVar8 = *(int *)(puVar4 + 2);
        *(int *)(puVar4 + 2) = iVar8 + -1;
        if ((iVar8 + -1 == 0) && (((uint)*puVar4 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
      }
      else {
        ppppplVar17 = ppppplVar17 + 2;
        Hint_Prefetch(ppppplVar17,2,0,1);
        do {
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(ppppplVar17,0x10);
          if (bVar3) {
            *ppppplVar17 = (long ****)((long)*ppppplVar17 + 1);
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
      }
      puVar4 = (undefined8 *)sp_el0;
      iVar8 = *(int *)(puVar4 + 2);
      *(int *)(puVar4 + 2) = iVar8 + -1;
      if ((iVar8 + -1 == 0) && (((uint)*puVar4 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
    }
    FUN_ffffff8008684060(0xffffff8008aadeb8);
LAB_ffffff80080ba954:
    if (((pppppplVar14[6] != (long *****)0x0) || (pppppplVar10[0x11] != (long *****)0x0)) &&
       (DAT_ffffff8008a8b56e == '\0')) {
      DAT_ffffff8008a8b56e = 1;
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff80080baa94);
      (*pcVar7)();
    }
    if (pppppplVar10 == pppppplVar14 + -0xb) {
      ppppplVar17 = pppppplVar10[0xb];
      ppppplVar16 = pppppplVar10[0xc];
      pppppplVar10[0xf] = (long *****)0x0;
      pppppplVar10[0x10] = (long *****)0x0;
      ppppplVar17[1] = (long ****)ppppplVar16;
      *ppppplVar16 = (long ****)ppppplVar17;
      pppppplVar10[0xb] = (long *****)pppppplVar14;
      pppppplVar10[0xc] = (long *****)pppppplVar14;
      FUN_ffffff80080ba470(pppppplVar10);
      FUN_ffffff80080ba470(pppppplVar10);
    }
    else {
      pppppplVar14[6] = (long *****)pppppplVar10;
      ppppppplVar1 = (long *******)(pppppplVar10 + 0xb);
      if (ppppppplVar1 == (long *******)pppppplVar10[0xb]) {
        local_20[1] = (long ******)ppppppplVar1;
        pppppplVar10[0xb] = (long *****)local_20;
        pppppplVar10[0xc] = (long *****)&local_20;
        local_20 = ppppppplVar1;
      }
      else {
        FUN_ffffff80080ba470(pppppplVar10);
      }
    }
    pppppplVar14 = pppppplVar6;
    pppppplVar6 = (long ******)*pppppplVar6;
  } while( true );
LAB_ffffff80080ba680:
  if (ppppplVar17 != ppppplVar9) goto LAB_ffffff80080ba670;
  goto LAB_ffffff80080ba630;
}

