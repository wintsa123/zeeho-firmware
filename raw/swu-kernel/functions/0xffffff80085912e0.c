// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085912e0
// address: 0xffffff80085912e0
// body: available
// range: 0xffffff80085912e0-0xffffff80085913f3 inclusive
// range: 0xffffff80085913f8-0xffffff8008591463 inclusive
// range: 0xffffff8008591468-0xffffff80085914b3 inclusive
// range: 0xffffff80085914b8-0xffffff800859158b inclusive
// range: 0xffffff8008591590-0xffffff8008591633 inclusive
// range: 0xffffff8008591638-0xffffff80085916c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80085912e0(long param_1,ulong param_2,undefined8 param_3,long param_4,uint param_5)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  undefined1 uVar6;
  bool bVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  undefined8 uVar11;
  int iVar12;
  uint local_28;
  int iStack_24;
  long local_20 [3];
  undefined1 local_8;
  
  uVar6 = (undefined1)param_5;
  FUN_ffffff8008014090();
  uVar2 = **(undefined2 **)(param_2 + 0x20);
  iStack_24 = 0;
  if ((param_4 == 0) ||
     (((*(char *)(param_4 + 0x12) == '\f' && (param_4 = *(long *)(param_4 + 0x60), param_4 == 0)) ||
      (*(long *)(param_4 + 0x108) == 0)))) {
LAB_ffffff8008591470:
    local_20[2] = param_2;
    local_8 = uVar6;
    if ((((*(ushort *)(param_2 + 0x60) >> 1 & 1) == 0) && (*(int *)(param_1 + 0x12bc) != 0)) &&
       (uVar8 = FUN_ffffff80084ffc40(param_1,param_3,uVar2,1,FUN_ffffff80085928c8,local_20 + 2),
       uVar8 != 0)) {
      if (0xfffffffffffff000 < uVar8) goto LAB_ffffff800859157c;
      local_28 = *(uint *)(uVar8 + 0x18);
      iStack_24 = *(int *)(uVar8 + 0x1c);
      uVar9 = uVar8 - 0x188;
      FUN_ffffff8008270300
                (local_20,uVar8 + 8,
                 -(ulong)(local_28 >> 0x1f) & 0xfffffff800000000 | (ulong)local_28 << 3);
      lVar10 = *(long *)(uVar8 - 8);
LAB_ffffff80085913cc:
      if ((lVar10 != 0) || (iStack_24 < 1)) {
        iVar12 = -1;
LAB_ffffff80085913dc:
        if (local_28 != 0) goto LAB_ffffff80085915b0;
        if ((param_5 & 1) == 0) {
LAB_ffffff80085913e8:
          if (-1 < iVar12) {
            do {
              while( true ) {
                piVar1 = (int *)(local_20[iVar12] + 0x2c);
                Hint_Prefetch(piVar1,2,0,1);
                do {
                  iVar3 = *piVar1;
                  cVar4 = '\x01';
                  bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                  if (bVar7) {
                    *piVar1 = iVar3 + -1;
                    cVar4 = ExclusiveMonitorsStatus();
                  }
                } while (cVar4 != '\0');
                DataMemoryBarrier(2,3);
                iVar5 = iVar12 + -1;
                if (iVar3 + -1 != 0) break;
                FUN_ffffff800858e680();
                bVar7 = iVar12 == 0;
                iVar12 = iVar5;
                if (bVar7) goto LAB_ffffff8008591438;
              }
              iVar12 = iVar5;
            } while (iVar5 != -1);
          }
          goto LAB_ffffff8008591438;
        }
LAB_ffffff8008591590:
        uVar8 = 0xfffffffffffffffe;
LAB_ffffff8008591594:
        FUN_ffffff80084ec600(uVar9);
        if ((param_5 >> 2 & 1) != 0) goto LAB_ffffff80085914a8;
        goto LAB_ffffff800859149c;
      }
      uVar8 = 0xffffffffffffffbe;
      if (*(int *)(param_1 + 0x1338) == 0) {
        uVar8 = 0xfffffffffffffff5;
      }
    }
    else {
LAB_ffffff8008591480:
      if ((param_5 & 1) == 0) {
LAB_ffffff8008591438:
        if (param_2 == 0) {
          return 0;
        }
        if (*(long *)(param_2 + 0x48) == 0) {
          return param_2;
        }
        if (*(char *)(*(long *)(param_2 + 0x48) + 0xcc) == '\x01') {
          *(ushort *)(param_2 + 0x60) = *(ushort *)(param_2 + 0x60) | 0x80;
          return param_2;
        }
        return param_2;
      }
      uVar8 = 0xfffffffffffffffe;
      uVar9 = 0;
    }
    iVar12 = -1;
    FUN_ffffff80084ec600(uVar9);
    if ((param_5 >> 2 & 1) != 0) {
      return uVar8;
    }
  }
  else {
    local_28 = 1;
    local_20[0] = FUN_ffffff80085911a0(param_4,1,param_3,uVar2);
    uVar8 = FUN_ffffff800858e560(local_20,&local_28,&iStack_24);
    if (-1 < (int)uVar8) {
      if (local_28 == 0) goto LAB_ffffff8008591470;
      if (iStack_24 < 1) {
        iVar12 = local_28 - 1;
        uVar9 = 0;
LAB_ffffff80085915b0:
        lVar10 = local_20[0];
        if (((param_5 & 1) != 0) && ((*(byte *)(local_20[0] + 0x182) >> 1 & 1) == 0))
        goto LAB_ffffff8008591590;
        if (0 < (int)local_28) {
          uVar11 = FUN_ffffff80080996d0();
          *(undefined8 *)(lVar10 + 0x110) = uVar11;
          if (1 < (int)local_28) {
            uVar11 = FUN_ffffff80080996d0();
            *(undefined8 *)(local_20[1] + 0x110) = uVar11;
          }
        }
        if (-1 < iStack_24) {
          if (iStack_24 == 0) {
            FUN_ffffff80084ec600(uVar9);
          }
          else {
            FUN_ffffff80084ec600(param_2);
            param_2 = uVar9;
          }
          goto LAB_ffffff80085913e8;
        }
        uVar8 = 0xffffffffffffffff;
        goto LAB_ffffff8008591594;
      }
      uVar9 = FUN_ffffff80085904d8(local_20,local_28,param_3,uVar2,param_2);
      if (uVar9 < 0xfffffffffffff001) {
        if (uVar9 != 0) {
          piVar1 = (int *)(uVar9 + 0x80);
          Hint_Prefetch(piVar1,2,0,1);
          do {
            cVar4 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar7) {
              *piVar1 = *piVar1 + 1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          lVar10 = *(long *)(uVar9 + 0x180);
          *(ushort *)(uVar9 + 0x60) = *(ushort *)(uVar9 + 0x60) | 0x10;
          goto LAB_ffffff80085913cc;
        }
        uVar9 = 0;
        iStack_24 = 0;
        iVar12 = local_28 - 1;
        goto LAB_ffffff80085913dc;
      }
      iVar12 = local_28 - 1;
      if (-1 < iVar12) {
        do {
          piVar1 = (int *)(local_20[iVar12] + 0x2c);
          Hint_Prefetch(piVar1,2,0,1);
          do {
            iVar3 = *piVar1;
            cVar4 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar7) {
              *piVar1 = iVar3 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          DataMemoryBarrier(2,3);
          iVar12 = iVar12 + -1;
          if (iVar3 + -1 == 0) {
            FUN_ffffff800858e680();
          }
        } while (iVar12 != -1);
      }
      uVar8 = uVar9 & 0xffffffff;
      if ((int)uVar9 != -0x42) goto LAB_ffffff800859157c;
      goto LAB_ffffff8008591480;
    }
LAB_ffffff800859157c:
    uVar8 = (ulong)(int)uVar8;
    if ((param_5 >> 2 & 1) != 0) {
      return uVar8;
    }
    iVar12 = -1;
  }
LAB_ffffff800859149c:
  FUN_ffffff80084ec600(param_2);
LAB_ffffff80085914a8:
  if (-1 < iVar12) {
    do {
      while( true ) {
        piVar1 = (int *)(local_20[iVar12] + 0x2c);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          iVar3 = *piVar1;
          cVar4 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar7) {
            *piVar1 = iVar3 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        DataMemoryBarrier(2,3);
        iVar12 = iVar12 + -1;
        if (iVar3 + -1 != 0) break;
        FUN_ffffff800858e680();
        if (iVar12 == -1) {
          return uVar8;
        }
      }
    } while (iVar12 != -1);
  }
  return uVar8;
}

