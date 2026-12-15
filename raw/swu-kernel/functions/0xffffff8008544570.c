// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008544570
// address: 0xffffff8008544570
// body: available
// range: 0xffffff8008544570-0xffffff8008544683 inclusive
// range: 0xffffff8008544688-0xffffff8008544983 inclusive
// range: 0xffffff8008544988-0xffffff8008544b5b inclusive
// range: 0xffffff8008544b60-0xffffff8008544bb3 inclusive
// range: 0xffffff8008544bb8-0xffffff8008544bfb inclusive
// range: 0xffffff8008544c00-0xffffff8008544cb3 inclusive
// range: 0xffffff8008544cb8-0xffffff8008544d6b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008544570(long param_1,undefined2 *param_2,long param_3,long param_4)

{
  int *piVar1;
  uint uVar2;
  long *plVar3;
  byte bVar4;
  ushort uVar5;
  bool bVar6;
  undefined8 *puVar7;
  code *pcVar8;
  char cVar9;
  int iVar10;
  long lVar11;
  ulong uVar12;
  uint *puVar13;
  byte bVar14;
  int iVar15;
  undefined8 uVar16;
  undefined4 uVar17;
  long lVar18;
  long lVar19;
  char local_89;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined4 local_78;
  undefined1 auStack_70 [12];
  undefined4 local_64;
  byte local_5c;
  byte local_5b;
  undefined2 local_58;
  undefined2 local_56;
  undefined1 auStack_50 [80];
  
  FUN_ffffff8008014090();
  lVar19 = *(long *)(param_3 + 0x30);
  iVar10 = *(int *)(param_4 + 0x30);
  local_78 = 0xff;
  local_88 = 0;
  uStack_80 = 0;
  if ((*(int *)(lVar19 + 0x620) == 2) || (*(uint *)(param_3 + 0x1b8) <= *(uint *)(param_3 + 0x36c)))
  {
    if (iVar10 == 0) {
      lVar18 = tpidr_el1;
      lVar11 = *(long *)(lVar19 + 400) + 0x290;
      uVar16 = *(undefined8 *)(param_1 + 0x10);
      *(long *)(lVar11 + lVar18) = *(long *)(lVar11 + lVar18) + 1;
      if ((*(int *)(param_3 + 0x368) == 0) && (*(int *)(lVar19 + 0x620) != 2)) {
        piVar1 = (int *)(param_3 + 0x368);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          iVar10 = *piVar1;
          cVar9 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar6) {
            *piVar1 = 1;
            cVar9 = ExclusiveMonitorsStatus();
          }
        } while (cVar9 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar10 == 0) {
          uVar5 = *(ushort *)(*(long *)(param_4 + 0xc0) + (ulong)*(ushort *)(param_4 + 0xb2) + 2);
          FUN_ffffff80080fcfec
                    (&DAT_ffffff80087e71d8,uVar16,uVar5 >> 8 | uVar5 << 8,
                     s_Dropping_request_ffffff80087e71c0);
        }
      }
      goto LAB_ffffff8008544630;
    }
    if (*(uint *)(param_3 + 0x1b4) <= *(uint *)(param_3 + 0x1b8)) goto LAB_ffffff800854469c;
  }
  else if (*(uint *)(param_3 + 0x1b4) <= *(uint *)(param_3 + 0x1b8)) {
LAB_ffffff800854469c:
    lVar11 = FUN_ffffff80085421f8(param_1,param_3,1);
    if (lVar11 == 0) goto LAB_ffffff8008544630;
    *(undefined2 **)(lVar11 + 0x100) = param_2;
    local_5c = local_5c & 5;
    local_56 = *param_2;
    local_5b = local_5b & 0xf0;
    local_58 = *(undefined2 *)(param_3 + 0x5f8);
    FUN_ffffff80085441f0(param_4,auStack_70,0,&local_88);
    *(undefined4 *)(lVar11 + 0x7c) = 0;
    local_5c = local_5c & 0xfc | local_5c & 1 | (local_5c & 1) << 1;
    *(byte *)(lVar11 + 0x93) = *(byte *)(lVar11 + 0x93) & 0xfe;
    *(undefined4 *)(lVar11 + 0x118) = *(undefined4 *)(param_4 + 0x28);
    *(int *)(lVar11 + 0x124) = *(int *)(param_4 + 0x28) + 1;
    uVar12 = FUN_ffffff80080a3b20();
    *(undefined4 *)(lVar11 + 0x120) = 0;
    uVar16 = DAT_ffffff80089b6a80;
    *(int *)(lVar11 + 0x108) = (int)(uVar12 / 1000);
    *(int *)(lVar11 + 0x10c) = (int)uVar16;
    *(undefined2 *)(lVar11 + 0x90) = local_56;
    uVar17 = 0;
    if ((local_5c & 1) != 0) {
      uVar17 = local_64;
    }
    bVar14 = local_5c >> 1 & 1;
    bVar4 = *(byte *)(lVar11 + 0xe9);
    *(undefined4 *)(lVar11 + 0x94) = uVar17;
    *(byte *)(lVar11 + 0xe9) = bVar4 & 0xfe | bVar14;
    bVar14 = bVar14 | (local_5c >> 4 & 1) << 1;
    *(byte *)(lVar11 + 0xe9) = bVar4 & 0xfc | bVar14;
    bVar14 = bVar14 | (local_5c >> 3 & 1) << 2;
    *(byte *)(lVar11 + 0xe9) = bVar4 & 0xe0 | bVar14;
    *(byte *)(lVar11 + 0xe8) = *(byte *)(lVar11 + 0xe8) & 0xf0 | local_5b & 0xf;
    *(undefined2 *)(lVar11 + 0xc) =
         *(undefined2 *)(*(long *)(param_4 + 0xc0) + (ulong)*(ushort *)(param_4 + 0xb2));
    uVar5 = *(ushort *)(*(long *)(param_4 + 0xc0) + (ulong)*(ushort *)(param_4 + 0xb2) + 2);
    *(ushort *)(lVar11 + 0xe) = uVar5 >> 8 | uVar5 << 8;
    iVar15 = *(int *)(param_3 + 0x1c0);
    if ((iVar15 == 0) && (*(int *)(*(long *)(param_3 + 0x30) + 0x5f8) != 0)) {
      iVar15 = *(int *)(param_4 + 0xa4);
    }
    *(int *)(lVar11 + 0xec) = iVar15;
    *(byte *)(lVar11 + 0xe9) = bVar4 & 0xc0 | bVar14 | (*(byte *)(param_3 + 0x2d0) >> 5 & 1) << 5;
    *(undefined4 *)(lVar11 + 0x14) = *(undefined4 *)(param_3 + 0x14);
    (**(code **)(param_2 + 4))(lVar11,param_3,param_4);
    if (iVar10 == 0) {
      if (DAT_ffffff8008a70a08 != 0) {
        lVar19 = (**(code **)(param_2 + 8))(param_3,auStack_50,lVar11,&local_89);
        if (lVar19 == 0) {
          iVar10 = (**(code **)(param_2 + 0xc))(param_4);
          goto LAB_ffffff800854499c;
        }
        if ((local_89 != '\0') &&
           (cVar9 = FUN_ffffff8008557888(lVar11,lVar19,1,local_5c & 1), cVar9 == '\0')) {
          puVar7 = (undefined8 *)sp_el0;
          *(int *)(puVar7 + 2) = *(int *)(puVar7 + 2) + 1;
          lVar18 = tpidr_el1;
          plVar3 = (long *)(*(long *)(*(long *)(param_3 + 0x30) + 400) + 0x70 + lVar18);
          do {
            cVar9 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(plVar3,0x10);
            if (bVar6) {
              *plVar3 = *plVar3 + 1;
              cVar9 = ExclusiveMonitorsStatus();
            }
          } while (cVar9 != '\0');
          iVar10 = *(int *)(puVar7 + 2);
          *(int *)(puVar7 + 2) = iVar10 + -1;
          if ((iVar10 + -1 == 0) && (((uint)*puVar7 >> 1 & 1) != 0)) {
            FUN_ffffff800867ff68();
          }
          goto LAB_ffffff800854488c;
        }
        iVar10 = (**(code **)(param_2 + 0xc))(param_4);
        goto LAB_ffffff80085449bc;
      }
      if ((*(int *)(lVar19 + 0x620) != 0) ||
         (DAT_ffffff8008a6a2a8 >> 2 <= DAT_ffffff8008a6a2a8 - *(int *)(param_3 + 0x36c))) {
LAB_ffffff8008544988:
        iVar10 = (**(code **)(param_2 + 0xc))(param_4);
        goto LAB_ffffff800854499c;
      }
      lVar19 = 0;
      cVar9 = FUN_ffffff8008557888(lVar11,0,0,local_5c & 1);
      if (cVar9 != '\0') goto LAB_ffffff8008544988;
LAB_ffffff800854488c:
      FUN_ffffff80084ec600(lVar19);
    }
    else {
LAB_ffffff800854499c:
      lVar19 = (**(code **)(param_2 + 8))(param_3,auStack_50,lVar11,0);
      if (lVar19 != 0) {
LAB_ffffff80085449bc:
        if ((*(byte *)(*(long *)(param_4 + 0xc0) + (ulong)*(ushort *)(param_4 + 0xb2) + 0xd) & 0xc0)
            == 0xc0) {
          uVar2 = *(uint *)((*(ulong *)(lVar19 + 0x28) & 0xfffffffffffffffc) + 0x2c);
          if ((((*(int *)(*(long *)(param_3 + 0x30) + 0x5d4) != 0 || (uVar2 & 0x80000001) != 0) &&
               ((*(byte *)(param_4 + 0x36) & 3) == 0)) ||
              ((*(uint *)(*(long *)(param_3 + 0x420) + 0x14) >> 1 & 1) != 0)) || ((int)uVar2 < 0)) {
            *(byte *)(lVar11 + 0xe9) = *(byte *)(lVar11 + 0xe9) | 8;
          }
        }
        *(int *)(lVar11 + 0x11c) = iVar10;
        iVar10 = FUN_ffffff800827e210();
        if (iVar10 == 0) {
          iVar10 = 1;
        }
        *(int *)(lVar11 + 0x114) = iVar10;
        FUN_ffffff8008555048(lVar11,param_3,lVar19);
        if ((*(byte *)(param_3 + 0x58d) >> 5 & 1) != 0) {
          uVar2 = ((uint)*(ushort *)(param_4 + 0xb2) - (uint)*(ushort *)(param_4 + 0xb4)) +
                  (uint)(*(byte *)(*(long *)(param_4 + 0xc0) + (ulong)*(ushort *)(param_4 + 0xb2) +
                                  0xc) >> 4) * 4;
          puVar13 = (uint *)FUN_ffffff8008150d68((ulong)uVar2 + 4,0x2080020);
          if (puVar13 != (uint *)0x0) {
            uVar5 = *(ushort *)(param_4 + 0xb4);
            lVar18 = *(long *)(param_4 + 0xc0);
            *puVar13 = uVar2;
            FUN_ffffff8008270300(puVar13 + 1,lVar18 + (ulong)uVar5,(ulong)uVar2);
            *(uint **)(lVar11 + 0xd8) = puVar13;
          }
        }
        lVar18 = FUN_ffffff8008559290(param_3,param_4,lVar11,&local_88,lVar19);
        if (lVar18 == 0) {
          *(undefined1 *)(lVar11 + 0x110) = 0;
          FUN_ffffff8008539558(param_3,lVar11,0xfa);
          (**(code **)(param_2 + 0x10))(param_3,lVar19,auStack_50,lVar11,&local_88,0);
LAB_ffffff8008544adc:
          piVar1 = (int *)(lVar11 + 0x80);
          Hint_Prefetch(piVar1,2,0,1);
          do {
            iVar10 = *piVar1;
            cVar9 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar6) {
              *piVar1 = iVar10 + -1;
              cVar9 = ExclusiveMonitorsStatus();
            }
          } while (cVar9 != '\0');
          DataMemoryBarrier(2,3);
          if (iVar10 + -1 != 0) {
            return 0;
          }
          if ((*(int *)(lVar11 + 0x80) != 0) && (DAT_ffffff8008a8b6c7 == '\0')) {
            DAT_ffffff8008a8b6c7 = 1;
                    /* WARNING: Does not return */
            pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff8008544cb4);
            (*pcVar8)();
          }
          (**(code **)(*(long *)(lVar11 + 200) + 0x30))(lVar11);
          if (*(long *)(lVar11 + 0x60) != 0) {
            piVar1 = (int *)(*(long *)(lVar11 + 0x60) + 0x80);
            Hint_Prefetch(piVar1,2,0,1);
            do {
              iVar10 = *piVar1;
              cVar9 = '\x01';
              bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar6) {
                *piVar1 = iVar10 + -1;
                cVar9 = ExclusiveMonitorsStatus();
              }
            } while (cVar9 != '\0');
            DataMemoryBarrier(2,3);
            if (iVar10 + -1 == 0) {
              FUN_ffffff80084c7930();
            }
          }
          FUN_ffffff8008151e68(*(undefined8 *)(lVar11 + 0xd8));
          FUN_ffffff80081518f0(*(undefined8 *)(*(long *)(lVar11 + 200) + 8),lVar11);
          return 0;
        }
        (**(code **)(param_2 + 0x10))(lVar18,lVar19,auStack_50,lVar11,&local_88,1);
        lVar19 = FUN_ffffff8008539a60(param_3,lVar11,lVar18);
        if (lVar19 != 0) {
          (**(code **)(param_3 + 0x268))(param_3);
          FUN_ffffff8008683fb8(lVar18 + 0x88);
          piVar1 = (int *)(lVar18 + 0x80);
          Hint_Prefetch(piVar1,2,0,1);
          do {
            iVar10 = *piVar1;
            cVar9 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar6) {
              *piVar1 = iVar10 + -1;
              cVar9 = ExclusiveMonitorsStatus();
            }
          } while (cVar9 != '\0');
          DataMemoryBarrier(2,3);
          if (iVar10 + -1 == 0) {
            FUN_ffffff80084c7930(lVar18);
          }
          goto LAB_ffffff8008544adc;
        }
        FUN_ffffff80084c8d48(lVar18,lVar11,0);
        FUN_ffffff8008683fb8(lVar18 + 0x88);
        piVar1 = (int *)(lVar18 + 0x80);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          iVar10 = *piVar1;
          cVar9 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar6) {
            *piVar1 = iVar10 + -1;
            cVar9 = ExclusiveMonitorsStatus();
          }
        } while (cVar9 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar10 + -1 == 0) {
          FUN_ffffff80084c7930(lVar18);
        }
        piVar1 = (int *)(lVar11 + 0x80);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          iVar10 = *piVar1;
          cVar9 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar6) {
            *piVar1 = iVar10 + -1;
            cVar9 = ExclusiveMonitorsStatus();
          }
        } while (cVar9 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar10 + -1 != 0) goto LAB_ffffff8008544630;
      }
    }
    if ((*(int *)(lVar11 + 0x80) != 0) && (DAT_ffffff8008a8b6c7 == '\0')) {
      DAT_ffffff8008a8b6c7 = 1;
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff8008544d6c);
      (*pcVar8)();
    }
    (**(code **)(*(long *)(lVar11 + 200) + 0x30))(lVar11);
    if (*(long *)(lVar11 + 0x60) != 0) {
      piVar1 = (int *)(*(long *)(lVar11 + 0x60) + 0x80);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar10 = *piVar1;
        cVar9 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar6) {
          *piVar1 = iVar10 + -1;
          cVar9 = ExclusiveMonitorsStatus();
        }
      } while (cVar9 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar10 + -1 == 0) {
        FUN_ffffff80084c7930();
      }
    }
    FUN_ffffff8008151e68(*(undefined8 *)(lVar11 + 0xd8));
    FUN_ffffff80081518f0(*(undefined8 *)(*(long *)(lVar11 + 200) + 8),lVar11);
    goto LAB_ffffff8008544630;
  }
  puVar7 = (undefined8 *)sp_el0;
  *(int *)(puVar7 + 2) = *(int *)(puVar7 + 2) + 1;
  lVar19 = tpidr_el1;
  plVar3 = (long *)(*(long *)(*(long *)(param_3 + 0x30) + 400) + 0xa0 + lVar19);
  do {
    cVar9 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(plVar3,0x10);
    if (bVar6) {
      *plVar3 = *plVar3 + 1;
      cVar9 = ExclusiveMonitorsStatus();
    }
  } while (cVar9 != '\0');
  iVar10 = *(int *)(puVar7 + 2);
  *(int *)(puVar7 + 2) = iVar10 + -1;
  if ((iVar10 + -1 == 0) && (((uint)*puVar7 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
LAB_ffffff8008544630:
  piVar1 = (int *)(param_3 + 0xe8);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    cVar9 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar6) {
      *piVar1 = *piVar1 + 1;
      cVar9 = ExclusiveMonitorsStatus();
    }
  } while (cVar9 != '\0');
  lVar11 = tpidr_el1;
  lVar19 = *(long *)(*(long *)(param_3 + 0x30) + 400) + 0xa8;
  *(long *)(lVar19 + lVar11) = *(long *)(lVar19 + lVar11) + 1;
  return 0;
}

