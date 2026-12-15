// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008333bc8
// address: 0xffffff8008333bc8
// body: available
// range: 0xffffff8008333bc8-0xffffff8008333d43 inclusive
// range: 0xffffff8008333d48-0xffffff8008333ddb inclusive
// range: 0xffffff8008333de0-0xffffff8008333e1b inclusive
// range: 0xffffff8008333e20-0xffffff8008333f93 inclusive
// range: 0xffffff8008333f98-0xffffff8008333fd3 inclusive
// range: 0xffffff8008333fd8-0xffffff8008333fe3 inclusive
// range: 0xffffff8008333fe8-0xffffff8008334107 inclusive
// range: 0xffffff8008334110-0xffffff800833413b inclusive
// range: 0xffffff8008334140-0xffffff8008334157 inclusive
// range: 0xffffff800833415c-0xffffff8008334173 inclusive
// range: 0xffffff8008334178-0xffffff80083341ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff8008333bc8(long param_1,long param_2)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  ulong *puVar6;
  code *pcVar7;
  int iVar8;
  uint uVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  int local_4;
  
  FUN_ffffff8008014090();
  uVar2 = *(undefined4 *)(param_2 + 0x40);
  uVar3 = *(uint *)(param_1 + 0x44);
  FUN_ffffff80081576a8(param_1,param_2);
LAB_ffffff8008333c20:
  lVar10 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,0x20);
  do {
    if (lVar10 == 0) {
      return 0xfffffff4;
    }
    *(long *)(param_2 + 200) = lVar10;
    if (uVar3 == 0x500000) {
      puVar11 = (undefined8 *)FUN_ffffff800832f6a0();
      if (puVar11 == (undefined8 *)0x0) {
        uVar12 = *(undefined8 *)(param_2 + 200);
        *(undefined8 *)(param_2 + 200) = 0;
        FUN_ffffff8008151e68(uVar12);
        return 0xfffffffa;
      }
      *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) | 0x800;
      FUN_ffffff800833c0b8();
      FUN_ffffff800832f940(puVar11);
      iVar8 = FUN_ffffff800832f5c0(puVar11);
      puVar13 = puVar11;
      if (iVar8 < 0) {
        puVar13 = (undefined8 *)(long)iVar8;
        FUN_ffffff800833c160(puVar11);
        if (puVar13 == (undefined8 *)0x0) {
          local_4 = -1;
          FUN_ffffff8008681820(&DAT_ffffff8008a41e48);
          goto LAB_ffffff8008333d6c;
        }
      }
    }
    else {
      local_4 = -1;
      FUN_ffffff8008681820(&DAT_ffffff8008a41e48);
      puVar11 = _DAT_ffffff8008acd910;
      if (uVar3 == 0x400000) {
        piVar1 = (int *)((long)_DAT_ffffff8008acd910 + 4);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          iVar8 = *piVar1;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar5) {
            *piVar1 = iVar8 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        DataMemoryBarrier(2,3);
        if ((iVar8 + 1 < 2) && (DAT_ffffff8008a8b682 == '\0')) {
          DAT_ffffff8008a8b682 = 1;
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff8008334158);
          (*pcVar7)();
        }
        local_4 = _DAT_ffffff8008acd90c;
LAB_ffffff8008333ebc:
        if (puVar11 < (undefined8 *)0xfffffffffffff001) {
          if (*(code **)puVar11[0x14] == (code *)0x0) {
            puVar13 = *(undefined8 **)(puVar11[0x10] + (long)local_4 * 8);
          }
          else {
            puVar13 = (undefined8 *)(**(code **)puVar11[0x14])(puVar11,param_2);
          }
          if (puVar13 < (undefined8 *)0xfffffffffffff001) {
            if (puVar13 == (undefined8 *)0x0) {
              puVar13 = (undefined8 *)FUN_ffffff80083339e8(puVar11,local_4);
              FUN_ffffff8008681908(&DAT_ffffff8008a41e48);
            }
            else {
              piVar1 = (int *)((long)puVar13 + 4);
              Hint_Prefetch(piVar1,2,0,1);
              do {
                iVar8 = *piVar1;
                cVar4 = '\x01';
                bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                if (bVar5) {
                  *piVar1 = iVar8 + 1;
                  cVar4 = ExclusiveMonitorsStatus();
                }
              } while (cVar4 != '\0');
              DataMemoryBarrier(2,3);
              if ((iVar8 + 1 < 2) && (DAT_ffffff8008a8b682 == '\0')) {
                DAT_ffffff8008a8b682 = 1;
                    /* WARNING: Does not return */
                pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff800833413c);
                (*pcVar7)();
              }
              FUN_ffffff8008681908(&DAT_ffffff8008a41e48);
              iVar8 = FUN_ffffff800833c1c8(puVar13);
              FUN_ffffff800832f940(puVar13);
              if (iVar8 == 0) {
                iVar8 = FUN_ffffff800832f5c0(puVar13);
                if (iVar8 < 0) {
                  FUN_ffffff800833c160(puVar13);
                  puVar13 = (undefined8 *)(long)iVar8;
                }
              }
              else if (iVar8 == -4) {
                puVar13 = (undefined8 *)0xfffffffffffffe00;
              }
              else {
                puVar13 = (undefined8 *)(long)iVar8;
              }
            }
          }
          else {
            FUN_ffffff8008681908(&DAT_ffffff8008a41e48);
          }
          FUN_ffffff80083314e0(puVar11);
          goto LAB_ffffff8008333c7c;
        }
      }
      else {
        if (uVar3 == 0x500001) {
          puVar11 = (undefined8 *)FUN_ffffff800807adc8(&local_4);
          if (puVar11 != (undefined8 *)0x0) {
            piVar1 = (int *)((long)puVar11 + 4);
            Hint_Prefetch(piVar1,2,0,1);
            do {
              iVar8 = *piVar1;
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar5) {
                *piVar1 = iVar8 + 1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            DataMemoryBarrier(2,3);
            if ((iVar8 + 1 < 2) && (DAT_ffffff8008a8b682 == '\0')) {
              DAT_ffffff8008a8b682 = 1;
                    /* WARNING: Does not return */
              pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff8008334174);
              (*pcVar7)();
            }
            *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) | 0x800;
            goto LAB_ffffff8008333ebc;
          }
        }
        else {
LAB_ffffff8008333d6c:
          puVar13 = DAT_ffffff8008a41e70;
          if ((undefined8 **)DAT_ffffff8008a41e70 != &DAT_ffffff8008a41e70) {
LAB_ffffff8008333d84:
            puVar11 = puVar13 + -0x15;
            uVar9 = *(uint *)(puVar13 + -0xf) | *(int *)((long)puVar13 + -0x7c) << 0x14;
            if ((uVar3 < uVar9) || (uVar9 + *(int *)((long)puVar13 + -0x74) <= uVar3)) break;
            local_4 = uVar3 - uVar9;
            piVar1 = (int *)((long)puVar13 + -0xa4);
            Hint_Prefetch(piVar1,2,0,1);
            do {
              iVar8 = *piVar1;
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar5) {
                *piVar1 = iVar8 + 1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            DataMemoryBarrier(2,3);
            if ((iVar8 + 1 < 2) && (DAT_ffffff8008a8b682 == '\0')) {
              DAT_ffffff8008a8b682 = 1;
                    /* WARNING: Does not return */
              pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff8008334108);
              (*pcVar7)();
            }
            if (puVar11 == (undefined8 *)0x0) goto LAB_ffffff8008333f78;
            goto LAB_ffffff8008333ebc;
          }
        }
LAB_ffffff8008333f78:
        puVar11 = (undefined8 *)0xffffffffffffffed;
      }
      FUN_ffffff8008681908(&DAT_ffffff8008a41e48);
      puVar13 = puVar11;
    }
LAB_ffffff8008333c7c:
    if ((undefined8 *)0xfffffffffffff000 < puVar13) {
      uVar12 = *(undefined8 *)(param_2 + 200);
      *(undefined8 *)(param_2 + 200) = 0;
      FUN_ffffff8008151e68(uVar12);
      if (((int)puVar13 != -0xb) || (puVar6 = (ulong *)sp_el0, (*puVar6 & 1) != 0)) {
        return (ulong)puVar13 & 0xffffffff;
      }
      FUN_ffffff800867fc20();
      goto LAB_ffffff8008333c20;
    }
    FUN_ffffff8008331c10(puVar13,param_2);
    FUN_ffffff800832f4c8(puVar13,s_tty_open_ffffff80086e76c8);
    if (*(code **)(puVar13[3] + 0x18) == (code *)0x0) {
      *(undefined4 *)(param_2 + 0x40) = uVar2;
      FUN_ffffff800833c160(puVar13);
      FUN_ffffff8008331df8(param_1,param_2);
      return 0xffffffed;
    }
    uVar9 = (**(code **)(puVar13[3] + 0x18))(puVar13,param_2);
    *(undefined4 *)(param_2 + 0x40) = uVar2;
    if (uVar9 == 0) {
      lVar10 = sp_el0;
      FUN_ffffff800826f450(0x12,puVar13 + 0x3c);
      FUN_ffffff8008683c80(&DAT_ffffff80089b5100);
      FUN_ffffff8008683ba8(*(long *)(lVar10 + 0x618) + 0x808);
      if (((((*(uint *)(param_2 + 0x40) >> 8 & 1) == 0) && (uVar3 != 0x400000 && uVar3 != 0x500001))
          && (*(int *)(puVar13[2] + 0x38) != 0x10004)) &&
         (((*(int *)(*(long *)(lVar10 + 0x610) + 0x178) != 0 &&
           (*(long *)(*(long *)(lVar10 + 0x610) + 0x180) == 0)) &&
          ((puVar13[0x3b] == 0 && ((*(uint *)(param_2 + 0x44) & 1) != 0)))))) {
        FUN_ffffff800832f9c8(puVar13);
      }
      lVar10 = sp_el0;
      FUN_ffffff8008684060(*(long *)(lVar10 + 0x618) + 0x808);
      FUN_ffffff8008684100(&DAT_ffffff80089b5100);
      FUN_ffffff800833c160(puVar13);
      return 0;
    }
    FUN_ffffff800833c160(puVar13);
    FUN_ffffff8008331df8(param_1,param_2);
    if (uVar9 != 0xfffffe00) {
      return (ulong)uVar9;
    }
    puVar6 = (ulong *)sp_el0;
    if ((*puVar6 & 1) != 0) {
      return 0xfffffe00;
    }
    FUN_ffffff800867fc20();
    if (*(undefined **)(param_2 + 0x28) != &DAT_ffffff80086e7700) goto LAB_ffffff8008333c20;
    *(undefined **)(param_2 + 0x28) = &DAT_ffffff80086e77f0;
    lVar10 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,0x20);
  } while( true );
  puVar13 = (undefined8 *)*puVar13;
  if ((undefined8 **)puVar13 == &DAT_ffffff8008a41e70) goto LAB_ffffff8008333f78;
  goto LAB_ffffff8008333d84;
}

