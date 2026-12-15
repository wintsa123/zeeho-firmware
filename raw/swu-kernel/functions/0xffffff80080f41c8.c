// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80080f41c8
// address: 0xffffff80080f41c8
// body: available
// range: 0xffffff80080f41c8-0xffffff80080f42c3 inclusive
// range: 0xffffff80080f42c8-0xffffff80080f44e3 inclusive
// range: 0xffffff80080f44e8-0xffffff80080f4507 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff80080f41c8(long param_1)

{
  int *piVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  bool bVar5;
  long lVar6;
  int iVar7;
  long *plVar8;
  int iVar9;
  long lVar10;
  
  FUN_ffffff80080e91f8(param_1 + 0x310);
  iVar9 = _DAT_ffffff8008ab0d98;
  if (*(long *)(param_1 + 0x260) == 0) {
    if ((*(uint *)(param_1 + 0xf8) & 0x20100) != 0) {
      Hint_Prefetch(0xffffff80089be7b0,2,0,1);
      do {
        cVar3 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(0xffffff80089be7b0,0x10);
        if (bVar5) {
          cVar3 = ExclusiveMonitorsStatus();
          DAT_ffffff80089be7b0 = DAT_ffffff80089be7b0 + -1;
        }
      } while (cVar3 != '\0');
    }
    bVar2 = *(byte *)(param_1 + 0xf9);
    if ((bVar2 >> 1 & 1) != 0) {
      Hint_Prefetch(0xffffff80089be7b8,2,0,1);
      do {
        cVar3 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(0xffffff80089be7b8,0x10);
        if (bVar5) {
          cVar3 = ExclusiveMonitorsStatus();
          DAT_ffffff80089be7b8 = DAT_ffffff80089be7b8 + -1;
        }
      } while (cVar3 != '\0');
    }
    if ((bVar2 >> 5 & 1) != 0) {
      Hint_Prefetch(0xffffff80089be7c0,2,0,1);
      do {
        cVar3 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(0xffffff80089be7c0,0x10);
        if (bVar5) {
          cVar3 = ExclusiveMonitorsStatus();
          DAT_ffffff80089be7c0 = DAT_ffffff80089be7c0 + -1;
        }
      } while (cVar3 != '\0');
    }
    if ((bVar2 >> 2 & 1) != 0) {
      Hint_Prefetch(0xffffff80089be7c8,2,0,1);
      do {
        cVar3 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(0xffffff80089be7c8,0x10);
        if (bVar5) {
          cVar3 = ExclusiveMonitorsStatus();
          DAT_ffffff80089be7c8 = DAT_ffffff80089be7c8 + -1;
        }
      } while (cVar3 != '\0');
    }
    if ((*(byte *)(param_1 + 0xfb) >> 2 & 1) == 0) {
      if ((*(ulong *)(param_1 + 0xe8) & 0x800) != 0 || (*(uint *)(param_1 + 0x8c) & 4) != 0)
      goto LAB_ffffff80080f4398;
    }
    else {
      Hint_Prefetch(0xffffff80089be7d0,2,0,1);
      do {
        cVar3 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(0xffffff80089be7d0,0x10);
        if (bVar5) {
          cVar3 = ExclusiveMonitorsStatus();
          DAT_ffffff80089be7d0 = DAT_ffffff80089be7d0 + -1;
        }
      } while (cVar3 != '\0');
LAB_ffffff80080f4398:
      if (_DAT_ffffff8008ab0d98 == 1) {
LAB_ffffff80080f442c:
        FUN_ffffff800803c1d0(4,DAT_ffffff80089bd8f0,&DAT_ffffff80089dc358,0xfa);
      }
      else {
        iVar4 = _DAT_ffffff8008ab0d98 + -1;
        Hint_Prefetch(0xffffff8008ab0d98,2,0,1);
        do {
          iVar7 = _DAT_ffffff8008ab0d98;
          if (_DAT_ffffff8008ab0d98 != iVar9) goto LAB_ffffff80080f43dc;
          cVar3 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(0xffffff8008ab0d98,0x10);
          if (bVar5) {
            cVar3 = ExclusiveMonitorsStatus();
            _DAT_ffffff8008ab0d98 = iVar4;
          }
        } while (cVar3 != '\0');
        DataMemoryBarrier(2,3);
        iVar7 = iVar9;
LAB_ffffff80080f43dc:
        if (iVar9 != iVar7) {
          do {
            if (iVar7 == 1) goto LAB_ffffff80080f442c;
            Hint_Prefetch(0xffffff8008ab0d98,2,0,1);
            do {
              iVar9 = _DAT_ffffff8008ab0d98;
              if (_DAT_ffffff8008ab0d98 != iVar7) goto LAB_ffffff80080f440c;
              cVar3 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(0xffffff8008ab0d98,0x10);
              if (bVar5) {
                cVar3 = ExclusiveMonitorsStatus();
                _DAT_ffffff8008ab0d98 = iVar7 + -1;
              }
            } while (cVar3 != '\0');
            DataMemoryBarrier(2,3);
            iVar9 = iVar7;
LAB_ffffff80080f440c:
            bVar5 = iVar9 != iVar7;
            iVar7 = iVar9;
          } while (bVar5);
        }
      }
      if (*(long *)(param_1 + 0x260) != 0) goto LAB_ffffff80080f41e8;
    }
    if (((*(uint *)(param_1 + 0x8c) >> 2 & 1) == 0) &&
       ((*(uint *)(param_1 + 0xf8) & 0x5822300) != 0)) {
      lVar10 = (&DAT_ffffff80089be8c8)[*(int *)(param_1 + 0x26c)];
      FUN_ffffff8008683b40(&DAT_ffffff80089807a0 + lVar10);
      lVar6 = *(long *)(param_1 + 0x460);
      plVar8 = *(long **)(param_1 + 0x468);
      *(long **)(lVar6 + 8) = plVar8;
      *plVar8 = lVar6;
      *(undefined1 **)(param_1 + 0x468) = &DAT_dead000000000200;
      FUN_ffffff8008683fb8(&DAT_ffffff80089807a0 + lVar10);
      if (*(long *)(param_1 + 0x2b8) != 0) goto LAB_ffffff80080f41f0;
      goto LAB_ffffff80080f4210;
    }
    if (*(long *)(param_1 + 0x2b8) != 0) goto LAB_ffffff80080f41f0;
  }
  else {
LAB_ffffff80080f41e8:
    if (*(long *)(param_1 + 0x2b8) == 0) goto LAB_ffffff80080f4218;
LAB_ffffff80080f41f0:
    FUN_ffffff8008681820(param_1 + 0x288);
    FUN_ffffff80080f4088(param_1,0);
    FUN_ffffff8008681908(param_1 + 0x288);
LAB_ffffff80080f4210:
    if (*(long *)(param_1 + 0x260) != 0) goto LAB_ffffff80080f4218;
  }
  if (((uint)*(undefined8 *)(param_1 + 0xe8) >> 5 & 1) != 0) {
    FUN_ffffff80080fa910();
  }
LAB_ffffff80080f4218:
  lVar6 = *(long *)(param_1 + 0x398);
  if (((lVar6 != 0) && (*(long *)(lVar6 + 0x80) != 0)) && (param_1 == *(long *)(lVar6 + 0x88))) {
    *(undefined8 *)(lVar6 + 0x80) = 0;
  }
  FUN_ffffff80080ed3b0(param_1,0);
  FUN_ffffff8008151e68(*(undefined8 *)(param_1 + 0x348));
  if (*(code **)(param_1 + 0x358) != (code *)0x0) {
    (**(code **)(param_1 + 0x358))(param_1);
  }
  if (*(long *)(param_1 + 0x208) != 0) {
    FUN_ffffff80080ef790();
  }
  if (*(long *)(param_1 + 0x1a8) != 0) {
    piVar1 = (int *)(*(long *)(param_1 + 0x1a8) + 0x28);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar9 = *piVar1;
      cVar3 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar5) {
        *piVar1 = iVar9 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar9 + -1 == 0) {
      FUN_ffffff800801d080();
    }
  }
  FUN_ffffff80080ef2d8(*(undefined8 *)(param_1 + 0x78),param_1 + 0x8c);
  FUN_ffffff80080ac0f8(*(undefined8 *)(*(long *)(param_1 + 0x78) + 0x10));
  FUN_ffffff800808c3d0(param_1 + 0x360,FUN_ffffff80080ed298);
  return;
}

