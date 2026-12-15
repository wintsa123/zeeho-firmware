// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008394aa8
// address: 0xffffff8008394aa8
// body: available
// range: 0xffffff8008394aa8-0xffffff8008394b0b inclusive
// range: 0xffffff8008394b10-0xffffff8008394b8b inclusive
// range: 0xffffff8008394b90-0xffffff8008394bbb inclusive
// range: 0xffffff8008394bc0-0xffffff8008394c8b inclusive
// range: 0xffffff8008394c90-0xffffff8008394ca3 inclusive
// range: 0xffffff8008394ca8-0xffffff8008394ecb inclusive
// range: 0xffffff8008394ed0-0xffffff8008394ed3 inclusive
// range: 0xffffff8008394ed8-0xffffff8008394f57 inclusive
// range: 0xffffff8008395150-0xffffff800839528b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008394aa8(long param_1,uint param_2,long param_3,ulong param_4)

{
  long *plVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  code *pcVar11;
  ulong uVar12;
  undefined8 *puVar13;
  int iVar14;
  long *plVar15;
  long lVar16;
  int iVar17;
  long lVar18;
  int iVar19;
  long lVar20;
  ulong uVar21;
  uint local_4;
  
  local_4 = param_2;
  FUN_ffffff8008014090();
  lVar16 = *(long *)(param_1 + 0x50);
  lVar10 = *(long *)(param_1 + 0x60);
  lVar9 = *(long *)(param_1 + 0x68);
  if (*(long *)(param_1 + 0xa0) == 0) {
                    /* WARNING: Does not return */
    pcVar11 = (code *)SoftwareBreakpoint(0x800,0xffffff8008394ed4);
    (*pcVar11)();
  }
  pcVar11 = *(code **)(param_1 + 0x160);
  if (pcVar11 != (code *)0x0) {
    uVar12 = 0;
    if (*(ulong *)(param_1 + 0x70) != 0) {
      uVar12 = param_4 / *(ulong *)(param_1 + 0x70);
    }
    if (uVar12 != 0) {
      iVar19 = 0;
      while( true ) {
        if ((int)*(uint *)(param_1 + 0x1d8) < 0) {
          cVar5 = (*pcVar11)(*(undefined8 *)(param_1 + 0x48),
                             iVar19 * *(int *)(param_1 + 0x1d4) + local_4);
        }
        else {
          cVar5 = (*pcVar11)(*(undefined8 *)(param_1 + 0x48),
                             (iVar19 << (ulong)(*(uint *)(param_1 + 0x1d8) & 0x1f)) + local_4);
        }
        if (cVar5 == '\0') {
          return 0xffffffea;
        }
        iVar19 = iVar19 + 1;
        uVar12 = 0;
        if (*(ulong *)(param_1 + 0x70) != 0) {
          uVar12 = param_4 / *(ulong *)(param_1 + 0x70);
        }
        if (uVar12 <= (ulong)(long)iVar19) break;
        pcVar11 = *(code **)(param_1 + 0x160);
      }
    }
  }
  if ((*(char *)(param_1 + 0x1fd) == '\0') &&
     (pcVar11 = *(code **)(param_1 + 0x90), pcVar11 != (code *)0x0)) {
    iVar19 = (int)*(undefined8 *)(param_1 + 0x70);
    uVar21 = 0;
    if ((long)iVar19 != 0) {
      uVar21 = param_4 / (ulong)(long)iVar19;
    }
    if (uVar21 == 0) {
      uVar12 = 0xfffffdf4;
    }
    else {
      iVar17 = 0;
      iVar14 = 0;
      while( true ) {
        uVar6 = (*pcVar11)(param_3 + iVar17);
        if ((int)*(uint *)(param_1 + 0x1d8) < 0) {
          uVar7 = FUN_ffffff80083966c0(param_1,iVar14 * *(int *)(param_1 + 0x1d4) + local_4,uVar6);
        }
        else {
          uVar7 = FUN_ffffff80083966c0
                            (param_1,(iVar14 << (ulong)(*(uint *)(param_1 + 0x1d8) & 0x1f)) +
                                     local_4,uVar6);
        }
        if (uVar7 != 0) {
          FUN_ffffff8008371618
                    (*(undefined8 *)(param_1 + 0x48),
                     s_Error_in_caching_of_register___x_ffffff80087ba728,iVar14 + local_4,uVar7);
          return (ulong)uVar7;
        }
        iVar17 = iVar17 + iVar19;
        iVar14 = iVar14 + 1;
        uVar12 = 0;
        if (uVar21 <= (ulong)(long)iVar14) break;
        pcVar11 = *(code **)(param_1 + 0x90);
      }
    }
    if (*(char *)(param_1 + 0x1fc) != '\0') {
      *(undefined1 *)(param_1 + 0x218) = 1;
      return 0;
    }
  }
  else {
    uVar12 = 0xfffffdf4;
  }
  lVar18 = *(long *)(param_1 + 0x240);
LAB_ffffff8008394c74:
  do {
    if (lVar18 == 0) goto LAB_ffffff8008394d44;
    if (local_4 < *(uint *)(lVar18 + 0x28)) {
      lVar18 = *(long *)(lVar18 + 0x10);
      goto LAB_ffffff8008394c74;
    }
    if (local_4 <= *(uint *)(lVar18 + 0x2c)) {
      uVar7 = *(uint *)(lVar18 + 0x40);
      uVar2 = local_4 - *(uint *)(lVar18 + 0x28);
      uVar12 = *(ulong *)(param_1 + 0x70);
      uVar3 = 0;
      if (uVar7 != 0) {
        uVar3 = uVar2 / uVar7;
      }
      uVar21 = 0;
      if (uVar12 != 0) {
        uVar21 = param_4 / uVar12;
      }
      iVar19 = uVar7 - (uVar2 - uVar3 * uVar7);
      if (iVar19 < (int)uVar21) {
        do {
          uVar7 = (int)uVar21 - iVar19;
          uVar21 = (ulong)uVar7;
          uVar12 = FUN_ffffff8008394aa8(param_1,local_4,param_3,(long)iVar19 * uVar12);
          if ((int)uVar12 != 0) {
            return uVar12;
          }
          uVar2 = *(uint *)(lVar18 + 0x40);
          local_4 = iVar19 + local_4;
          uVar3 = local_4 - *(int *)(lVar18 + 0x28);
          uVar12 = *(ulong *)(param_1 + 0x70);
          uVar4 = 0;
          if (uVar2 != 0) {
            uVar4 = uVar3 / uVar2;
          }
          lVar20 = (long)iVar19 * uVar12;
          param_3 = param_3 + lVar20;
          param_4 = param_4 - lVar20;
          iVar19 = uVar2 - (uVar3 - uVar4 * uVar2);
        } while (iVar19 < (int)uVar7);
      }
      uVar21 = FUN_ffffff8008394060(param_1,&local_4,lVar18,uVar21 & 0xffffffff);
      uVar12 = uVar21 & 0xffffffff;
      if ((int)uVar21 != 0) {
        return uVar21;
      }
LAB_ffffff8008394d44:
      (**(code **)(param_1 + 0x80))
                (*(undefined8 *)(param_1 + 0x50),local_4,*(undefined4 *)(param_1 + 0x1d0));
      if (*(long *)(param_1 + 0x1c8) != 0) {
        FUN_ffffff80083933b8(param_1 + 0x50,*(undefined4 *)(param_1 + 0x60));
      }
      lVar16 = lVar16 + lVar10 + lVar9;
      if ((param_3 != lVar16) && (param_4 == *(ulong *)(param_1 + 0x70))) {
        FUN_ffffff8008270300(lVar16,param_3,param_4);
        param_3 = lVar16;
      }
      if ((*(char *)(param_1 + 0xb8) == '\0') || (*(long *)(*(long *)(param_1 + 0xa0) + 0x18) == 0))
      {
        if (param_3 == lVar16) {
          uVar12 = (**(code **)(*(long *)(param_1 + 0xa0) + 8))
                             (*(undefined8 *)(param_1 + 0xa8),*(undefined8 *)(param_1 + 0x50),
                              *(long *)(param_1 + 0x60) + *(long *)(param_1 + 0x68) + param_4);
          uVar12 = uVar12 & 0xffffffff;
        }
        else {
          pcVar11 = *(code **)(*(long *)(param_1 + 0xa0) + 0x10);
          if (pcVar11 != (code *)0x0) {
            uVar12 = (*pcVar11)(*(undefined8 *)(param_1 + 0xa8),*(undefined8 *)(param_1 + 0x50),
                                *(long *)(param_1 + 0x60) + *(long *)(param_1 + 0x68),param_3,
                                param_4);
            uVar12 = uVar12 & 0xffffffff;
          }
        }
        if ((int)uVar12 == -0x20c) {
          lVar16 = *(long *)(param_1 + 0x60) + *(long *)(param_1 + 0x68) + param_4;
          lVar10 = FUN_ffffff8008150d68(lVar16,0x24080c0);
          if (lVar10 == 0) {
            return 0xfffffff4;
          }
          lVar9 = *(long *)(param_1 + 0x60);
          FUN_ffffff8008270300(lVar10,*(undefined8 *)(param_1 + 0x50),lVar9);
          FUN_ffffff8008270300(lVar10 + lVar9 + *(long *)(param_1 + 0x68),param_3,param_4);
          uVar12 = (**(code **)(*(long *)(param_1 + 0xa0) + 8))
                             (*(undefined8 *)(param_1 + 0xa8),lVar10,lVar16);
          uVar12 = uVar12 & 0xffffffff;
          FUN_ffffff8008151e68(lVar10);
        }
        else if (((((int)uVar12 != 0) && (*(char *)(param_1 + 0x1fd) == '\0')) &&
                 (*(long *)(param_1 + 0x90) != 0)) &&
                ((*(long *)(param_1 + 0x1e0) != 0 &&
                 (pcVar11 = *(code **)(*(long *)(param_1 + 0x1e0) + 0x40), pcVar11 != (code *)0x0)))
                ) {
          (*pcVar11)(param_1,local_4,local_4 + 1);
        }
      }
      else {
        lVar10 = param_1 + 0xbc;
        uVar8 = FUN_ffffff8008683c10(lVar10);
        plVar15 = *(long **)(param_1 + 0xe8);
        if ((long *)(param_1 + 0xe8) == plVar15 || plVar15 == (long *)0x0) {
          FUN_ffffff8008684008(lVar10,uVar8);
          plVar15 = (long *)(**(code **)(*(long *)(param_1 + 0xa0) + 0x48))();
          if (plVar15 == (long *)0x0) {
            return 0xfffffff4;
          }
          lVar9 = FUN_ffffff8008150d68(*(undefined8 *)(param_1 + 0x58),0x24080c1);
          plVar15[3] = lVar9;
          if (lVar9 == 0) {
            FUN_ffffff8008151e68(plVar15);
            return 0xfffffff4;
          }
        }
        else {
          lVar9 = *plVar15;
          plVar1 = (long *)plVar15[1];
          *(long **)(lVar9 + 8) = plVar1;
          *plVar1 = lVar9;
          *plVar15 = (long)&DAT_dead000000000100;
          plVar15[1] = (long)&DAT_dead000000000200;
          FUN_ffffff8008684008(lVar10,uVar8);
          lVar9 = plVar15[3];
        }
        plVar15[2] = param_1;
        FUN_ffffff8008270300
                  (lVar9,*(undefined8 *)(param_1 + 0x50),
                   *(long *)(param_1 + 0x68) + *(long *)(param_1 + 0x60) + *(long *)(param_1 + 0x70)
                  );
        uVar8 = FUN_ffffff8008683c10(lVar10);
        puVar13 = *(undefined8 **)(param_1 + 0xe0);
        *(long **)(param_1 + 0xe0) = plVar15;
        *plVar15 = param_1 + 0xd8;
        plVar15[1] = (long)puVar13;
        *puVar13 = plVar15;
        FUN_ffffff8008684008(lVar10,uVar8);
        if (param_3 == lVar16) {
          uVar7 = (**(code **)(*(long *)(param_1 + 0xa0) + 0x18))
                            (*(undefined8 *)(param_1 + 0xa8),plVar15[3],
                             *(long *)(param_1 + 0x60) + *(long *)(param_1 + 0x68) + param_4,0,0,
                             plVar15);
        }
        else {
          uVar7 = (**(code **)(*(long *)(param_1 + 0xa0) + 0x18))
                            (*(undefined8 *)(param_1 + 0xa8),plVar15[3],
                             *(long *)(param_1 + 0x60) + *(long *)(param_1 + 0x68),param_3,param_4,
                             plVar15);
        }
        uVar12 = 0;
        if (uVar7 != 0) {
          FUN_ffffff8008371618
                    (*(undefined8 *)(param_1 + 0x48),s_Failed_to_schedule_write___d_ffffff80087ba758
                     ,uVar7);
          uVar8 = FUN_ffffff8008683c10(lVar10);
          lVar16 = *plVar15;
          plVar1 = (long *)plVar15[1];
          *(long **)(lVar16 + 8) = plVar1;
          *plVar1 = lVar16;
          lVar16 = *(long *)(param_1 + 0xe8);
          *(long **)(lVar16 + 8) = plVar15;
          *plVar15 = lVar16;
          plVar15[1] = param_1 + 0xe8;
          *(long **)(param_1 + 0xe8) = plVar15;
          FUN_ffffff8008684008(lVar10,uVar8);
          uVar12 = (ulong)uVar7;
        }
      }
      return uVar12;
    }
    lVar18 = *(long *)(lVar18 + 8);
  } while( true );
}

