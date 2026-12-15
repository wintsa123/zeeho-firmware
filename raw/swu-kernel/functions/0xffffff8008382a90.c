// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008382a90
// address: 0xffffff8008382a90
// body: available
// range: 0xffffff8008382a90-0xffffff8008382c4b inclusive
// range: 0xffffff8008382c50-0xffffff8008382c6b inclusive
// range: 0xffffff8008382c70-0xffffff8008382c83 inclusive
// range: 0xffffff8008382c88-0xffffff8008382cf3 inclusive
// range: 0xffffff8008382e60-0xffffff8008383107 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff8008382a90(long *param_1,ulong param_2)

{
  long *plVar1;
  int *piVar2;
  byte bVar3;
  char cVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 local_28;
  undefined8 local_20;
  code *pcStack_18;
  undefined8 *******local_10;
  undefined8 *******pppppppuStack_8;
  
  FUN_ffffff8008014090();
  lVar11 = 0;
LAB_ffffff8008382ad0:
  do {
    iVar7 = *(int *)((long)param_1 + 0x184);
    while( true ) {
      if (iVar7 != 0) {
        iVar7 = -0x16;
        goto LAB_ffffff8008382af4;
      }
      if ((((*(byte *)(param_1 + 0x2f) & 7) == 1) &&
          ((*(byte *)((long)param_1 + 0xac) >> 3 & 1) != 0)) && ((int)param_1[0x30] == 0)) {
        iVar7 = 1;
        goto LAB_ffffff8008382af4;
      }
      if ((*(byte *)(param_1 + 0x2f) & 7) != 0) {
        iVar7 = -0xd;
        goto LAB_ffffff8008382af4;
      }
      *(undefined4 *)((long)param_1 + 0x17c) = 0;
      if (((*(byte *)((long)param_1 + 0x179) >> 4 & 1) == 0) && (param_1[0x25] != 0)) {
        FUN_ffffff80080919a8(param_1 + 0x1f);
        param_1[0x25] = 0;
        uVar6 = *(uint *)(param_1 + 0x30);
      }
      else {
        uVar6 = *(uint *)(param_1 + 0x30);
      }
      if (uVar6 == 0) {
        iVar7 = 1;
        goto LAB_ffffff8008382af4;
      }
      if ((uVar6 & 0xfffffffd) != 1) break;
      local_28 = 0;
      local_20 = sp_el0;
      pcStack_18 = FUN_ffffff800806e278;
      local_10 = &local_10;
      pppppppuStack_8 = &local_10;
      if ((param_2 & 3) != 0) {
        iVar7 = -0x73;
        if (uVar6 == 3) {
          iVar7 = 0;
          *(byte *)(param_1 + 0x2f) = *(byte *)(param_1 + 0x2f) | 0x20;
        }
        goto LAB_ffffff8008382af4;
      }
      plVar1 = param_1 + 0x16;
      if ((*(byte *)((long)param_1 + 0x179) >> 2 & 1) != 0) goto LAB_ffffff8008382c88;
      while (FUN_ffffff800806dc18(param_1 + 0x2a,&local_28,2),
            (*(uint *)(param_1 + 0x30) & 0xfffffffd) == 1) {
        FUN_ffffff8008684060(plVar1);
        FUN_ffffff800867fc20();
        FUN_ffffff8008683ba8(plVar1);
      }
      FUN_ffffff800806dd70(param_1 + 0x2a,&local_28);
      iVar7 = *(int *)((long)param_1 + 0x184);
    }
    lVar9 = DAT_ffffff80089b6a80;
    if (((*(byte *)((long)param_1 + 0x179) & 2) != 0 && lVar11 == 0) && (*param_1 != 0)) {
      FUN_ffffff8008683b40(*param_1 + 0xb0);
      lVar9 = *param_1;
      if (((*(byte *)(lVar9 + 0x178) & 7) != 0) ||
         (((*(byte *)(lVar9 + 0x179) & 1) != 0 || (*(int *)(lVar9 + 0x180) == 0)))) {
        piVar2 = (int *)(lVar9 + 0x174);
        Hint_Prefetch(piVar2,2,0,1);
        do {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar5) {
            *piVar2 = *piVar2 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        FUN_ffffff8008683fb8(*param_1 + 0xb0);
        lVar9 = DAT_ffffff80089b6a80;
        lVar11 = param_1[0x35];
        param_1[0x35] = DAT_ffffff80089b6a80;
        lVar10 = DAT_ffffff80089b6a80;
        if ((*(byte *)(param_1 + 0x2f) & 7) == 0) {
          lVar9 = lVar9 - lVar11;
          iVar7 = 1;
          lVar11 = 0;
LAB_ffffff8008382fe4:
          if ((int)param_1[0x30] == 2) {
            param_1[0x34] = param_1[0x34] + lVar9;
          }
          else {
            param_1[0x33] = param_1[0x33] + lVar9;
          }
LAB_ffffff8008382f94:
          lVar9 = DAT_ffffff80089b6a80;
          *(undefined4 *)(param_1 + 0x30) = 0;
          param_1[0x32] = lVar9;
          if (lVar11 != 0) {
            piVar2 = (int *)(lVar11 + 0x174);
            Hint_Prefetch(piVar2,2,0,1);
            do {
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
              if (bVar5) {
                *piVar2 = *piVar2 + 1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
          }
        }
        else {
          iVar7 = 1;
          lVar11 = 0;
          *(undefined4 *)(param_1 + 0x30) = 0;
          param_1[0x32] = lVar10;
        }
        FUN_ffffff800806db08(param_1 + 0x2a,3,0,0);
LAB_ffffff8008382fd0:
        FUN_ffffff80083826a8(param_1,1);
LAB_ffffff8008382af4:
        if (lVar11 == 0) {
          return iVar7;
        }
        bVar3 = *(byte *)((long)param_1 + 0x179);
        goto joined_r0xffffff8008382ccc;
      }
      FUN_ffffff8008683fb8(lVar9 + 0xb0);
      lVar9 = DAT_ffffff80089b6a80;
    }
    DAT_ffffff80089b6a80 = lVar9;
    if ((param_2 & 1) != 0) {
      iVar7 = 0;
      *(undefined4 *)((long)param_1 + 0x17c) = 4;
      if ((*(byte *)(param_1 + 0x2f) >> 4 & 1) == 0) {
        *(byte *)(param_1 + 0x2f) = *(byte *)(param_1 + 0x2f) | 0x10;
        FUN_ffffff800803bec0(4,_DAT_ffffff8008aa3648,param_1 + 0x26);
      }
      goto LAB_ffffff8008382af4;
    }
    if (lVar11 != 0) {
      uVar6 = (uint)*(byte *)((long)param_1 + 0x179);
LAB_ffffff8008382ed0:
      if ((uVar6 >> 1 & 1) == 0) {
        lVar10 = param_1[0x35];
        param_1[0x35] = lVar9;
        if ((*(byte *)(param_1 + 0x2f) & 7) == 0) {
          if ((int)param_1[0x30] == 2) {
            param_1[0x34] = param_1[0x34] + (lVar9 - lVar10);
          }
          else {
            param_1[0x33] = param_1[0x33] + (lVar9 - lVar10);
          }
        }
        *(undefined4 *)(param_1 + 0x30) = 1;
        uVar8 = FUN_ffffff8008381800(param_1,0xa8);
        FUN_ffffff8008384388(param_1);
        iVar7 = FUN_ffffff8008381960(uVar8,param_1);
        lVar9 = DAT_ffffff80089b6a80;
        if (iVar7 != 0) {
          lVar10 = param_1[0x35];
          param_1[0x35] = DAT_ffffff80089b6a80;
          if ((*(byte *)(param_1 + 0x2f) & 7) == 0) {
            if ((int)param_1[0x30] == 2) {
              param_1[0x34] = param_1[0x34] + (lVar9 - lVar10);
            }
            else {
              param_1[0x33] = param_1[0x33] + (lVar9 - lVar10);
            }
          }
          *(undefined4 *)(param_1 + 0x30) = 2;
          if (param_1[0x25] != 0) {
            FUN_ffffff80080919a8(param_1 + 0x1f);
            param_1[0x25] = 0;
          }
          *(undefined4 *)((long)param_1 + 0x17c) = 0;
          FUN_ffffff8008384330(param_1,0);
          FUN_ffffff800806db08(param_1 + 0x2a,3,0,0);
          if (-1 < iVar7) goto LAB_ffffff8008382fd0;
          goto LAB_ffffff8008382af4;
        }
      }
      lVar9 = DAT_ffffff80089b6a80;
      iVar7 = 0;
      lVar10 = param_1[0x35];
      param_1[0x35] = DAT_ffffff80089b6a80;
      if ((*(byte *)(param_1 + 0x2f) & 7) != 0) goto LAB_ffffff8008382f94;
      lVar9 = lVar9 - lVar10;
      goto LAB_ffffff8008382fe4;
    }
    lVar11 = *param_1;
    uVar6 = (uint)*(byte *)((long)param_1 + 0x179);
    if ((lVar11 == 0) || ((*(byte *)((long)param_1 + 0x179) >> 2 & 1) != 0))
    goto LAB_ffffff8008382ed0;
    plVar1 = param_1 + 0x16;
    FUN_ffffff8008683fb8(plVar1);
    piVar2 = (int *)(lVar11 + 0x170);
    Hint_Prefetch(piVar2,2,0,1);
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar5) {
        *piVar2 = *piVar2 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    lVar9 = lVar11 + 0xb0;
    FUN_ffffff8008683b40(lVar9);
    if ((((*(byte *)(lVar11 + 0x178) & 7) == 0) && ((*(byte *)(lVar11 + 0x179) & 1) == 0)) &&
       (FUN_ffffff8008382a90(lVar11,0), *(int *)(lVar11 + 0x180) != 0)) {
      iVar7 = -0x10;
      FUN_ffffff8008683fb8(lVar9);
      FUN_ffffff8008683b40(plVar1);
      bVar3 = *(byte *)((long)param_1 + 0x179);
joined_r0xffffff8008382ccc:
      if ((bVar3 >> 2 & 1) == 0) {
        FUN_ffffff8008684060(param_1 + 0x16);
        FUN_ffffff80083829f0(lVar11,5);
        FUN_ffffff8008683ba8(param_1 + 0x16);
      }
      return iVar7;
    }
    FUN_ffffff8008683fb8(lVar9);
    FUN_ffffff8008683b40(plVar1);
  } while( true );
LAB_ffffff8008382c88:
  FUN_ffffff8008683fb8(plVar1);
  Yield();
  FUN_ffffff8008683b40(plVar1);
  goto LAB_ffffff8008382ad0;
}

