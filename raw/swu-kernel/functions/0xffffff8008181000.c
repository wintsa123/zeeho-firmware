// 功能：功能未能确认；可见使用内存屏障、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff8008181000
// address: 0xffffff8008181000
// body: available
// range: 0xffffff8008181000-0xffffff80081810bb inclusive
// range: 0xffffff80081810c0-0xffffff800818137b inclusive
// range: 0xffffff8008181380-0xffffff800818141b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff8008181000(undefined8 param_1,uint param_2)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  long *plVar7;
  long *plVar8;
  long *******ppppppplVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  long *plVar14;
  long *plVar15;
  long *local_20;
  long local_18;
  long *******local_10;
  long *******local_8;
  
  FUN_ffffff8008014090();
  if ((param_2 & 0xfffffff0) != 0) {
    return -0x16;
  }
  lVar12 = sp_el0;
  cVar3 = FUN_ffffff800802b3e0
                    (*(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x608) + 0x18) + 0x38),0x15);
  if (cVar3 == '\0') {
    return -1;
  }
  iVar4 = FUN_ffffff800816d180(0xffffff9c,param_1,(param_2 & 8) == 0,&local_20);
  if (iVar4 != 0) {
    return (long)iVar4;
  }
  lVar11 = -0x16;
  plVar14 = local_20 + -4;
  if (((local_18 != *local_20) || (local_20[0x19] != *(long *)(*(long *)(lVar12 + 0x608) + 0x18)))
     || ((*(uint *)(local_20 + 2) >> 0x17 & 1) != 0)) goto LAB_ffffff8008181090;
  if ((param_2 & 1) == 0) {
    lVar12 = local_20[1];
    if ((param_2 >> 2 & 1) != 0) {
LAB_ffffff80081811cc:
      lVar11 = sp_el0;
      if ((local_20 == *(long **)(*(long *)(lVar11 + 0x5f8) + 0x18)) || ((param_2 & 3) != 0)) {
        lVar11 = -0x16;
        goto LAB_ffffff8008181090;
      }
      FUN_ffffff8008683b40(&DAT_ffffff80089b8704);
      DAT_ffffff80089b8700 = DAT_ffffff80089b8700 + 1;
      DataMemoryBarrier(2,2);
      iVar4 = FUN_ffffff800817fd38(plVar14);
      if (iVar4 != 2) {
        DataMemoryBarrier(2,2);
        lVar11 = -0x10;
        DAT_ffffff80089b8700 = DAT_ffffff80089b8700 + 1;
        FUN_ffffff8008683fb8(&DAT_ffffff80089b8704);
        goto LAB_ffffff8008181090;
      }
      DataMemoryBarrier(2,2);
      DAT_ffffff80089b8700 = DAT_ffffff80089b8700 + 1;
      FUN_ffffff8008683fb8(&DAT_ffffff80089b8704);
      piVar1 = (int *)((long)local_20 + 0x10c);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar4 = *piVar1;
        cVar3 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar2) {
          *piVar1 = 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar4 == 0) {
        lVar11 = -0xb;
        goto LAB_ffffff8008181090;
      }
      if ((param_2 & 1) != 0) goto LAB_ffffff8008181258;
    }
LAB_ffffff8008181118:
    lVar11 = sp_el0;
    if ((*(long **)(*(long *)(lVar11 + 0x5f8) + 0x18) != local_20) || ((param_2 >> 1 & 1) != 0)) {
      FUN_ffffff8008681dc8(&DAT_ffffff80089e7690);
      FUN_ffffff8008683b40(&DAT_ffffff80089b8704);
      DAT_ffffff80089b8700 = DAT_ffffff80089b8700 + 1;
      DataMemoryBarrier(2,2);
      lVar11 = -0x16;
      if ((*(uint *)(local_20 + 2) >> 0x17 & 1) == 0) {
        _DAT_ffffff8008ab7cc0 = _DAT_ffffff8008ab7cc0 + 1;
        if ((param_2 >> 1 & 1) == 0) {
          local_10 = (long *******)&local_10;
          local_8 = (long *******)&local_10;
LAB_ffffff80081812d4:
          iVar4 = 0;
          plVar7 = plVar14;
LAB_ffffff80081812dc:
          plVar15 = plVar7 + 0xb;
          plVar8 = (long *)*plVar15;
          plVar13 = plVar7;
          if ((long *)*plVar15 == plVar15) goto LAB_ffffff8008181358;
          do {
            plVar7 = plVar8 + -0xd;
            plVar10 = (long *)*plVar8;
            if ((*(uint *)(plVar8 + -7) >> 8 & 1) != 0) {
              if (plVar8 + -2 != (long *)plVar8[-2]) goto LAB_ffffff80081812dc;
              iVar5 = FUN_ffffff800818f978(plVar7,1);
              if (iVar5 == 0) {
                lVar12 = plVar8[7];
                plVar7 = (long *)plVar8[8];
                iVar4 = iVar4 + 1;
                *(long **)(lVar12 + 8) = plVar7;
                *plVar7 = lVar12;
                plVar8[7] = (long)&local_10;
                plVar8[8] = (long)local_8;
                ppppppplVar9 = (long *******)(plVar8 + 7);
                *local_8 = (long ******)(plVar8 + 7);
                local_8 = ppppppplVar9;
              }
            }
            for (; plVar8 = plVar10, plVar10 == plVar15; plVar10 = (long *)*plVar10) {
LAB_ffffff8008181358:
              if (plVar14 == plVar13) {
                if (iVar4 != 0) goto LAB_ffffff800818139c;
                lVar11 = -0x10;
                iVar4 = FUN_ffffff800818f978(plVar14,2);
                if (iVar4 != 0) goto LAB_ffffff800818119c;
                if (local_20 + 0xe == (long *)local_20[0xe]) goto LAB_ffffff80081812c4;
                lVar11 = 0;
                FUN_ffffff800817ee38(plVar14,3);
                goto LAB_ffffff800818119c;
              }
              plVar10 = plVar13 + 0xd;
              plVar13 = (long *)plVar13[2];
              plVar15 = plVar13 + 0xb;
            }
          } while( true );
        }
        if (local_20 + 0xe == (long *)local_20[0xe]) {
LAB_ffffff80081812c4:
          lVar11 = 0;
        }
        else {
          lVar11 = 0;
          FUN_ffffff800817ee38(plVar14,2);
        }
      }
LAB_ffffff800818119c:
      DataMemoryBarrier(2,2);
      DAT_ffffff80089b8700 = DAT_ffffff80089b8700 + 1;
      FUN_ffffff8008683fb8(&DAT_ffffff80089b8704);
      FUN_ffffff800817e958();
      goto LAB_ffffff8008181090;
    }
    cVar3 = FUN_ffffff800802b418(0x15);
    if (cVar3 != '\0') {
      FUN_ffffff8008681dc8(lVar12 + 0x70);
      iVar4 = 0;
      if ((*(ulong *)(lVar12 + 0x50) & 1) == 0) {
        iVar4 = FUN_ffffff800815ff20(lVar12,1,0,0);
      }
      lVar11 = (long)iVar4;
      FUN_ffffff8008071a58(lVar12 + 0x70);
      goto LAB_ffffff8008181090;
    }
  }
  else {
    cVar3 = FUN_ffffff800802b418(0x15);
    if (cVar3 != '\0') {
      lVar12 = local_20[1];
      if ((param_2 >> 2 & 1) != 0) goto LAB_ffffff80081811cc;
LAB_ffffff8008181258:
      pcVar6 = *(code **)(*(long *)(lVar12 + 0x30) + 0x88);
      if (pcVar6 != (code *)0x0) {
        (*pcVar6)(lVar12);
      }
      goto LAB_ffffff8008181118;
    }
  }
  lVar11 = -1;
LAB_ffffff8008181090:
  FUN_ffffff8008173cd8(local_18);
  FUN_ffffff800817fdd0(plVar14);
  return lVar11;
LAB_ffffff800818139c:
  while (&local_10 != (long ********)local_10) {
    ppppppplVar9 = local_10 + -0x14;
    FUN_ffffff800817e840(local_10[9]);
    FUN_ffffff800817ee38(ppppppplVar9,3);
  }
  goto LAB_ffffff80081812d4;
}

