// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff80080ffc18
// address: 0xffffff80080ffc18
// body: available
// range: 0xffffff80080ffc18-0xffffff80080ffda3 inclusive
// range: 0xffffff80080ffda8-0xffffff80080ffdbb inclusive
// range: 0xffffff80080ffdc0-0xffffff80080ffe2b inclusive
// range: 0xffffff80080ffe30-0xffffff80080ffe4b inclusive
// range: 0xffffff80080ffe50-0xffffff80080ffea3 inclusive
// range: 0xffffff80080ffeb0-0xffffff80080ffebb inclusive
// range: 0xffffff80080ffec0-0xffffff80080fff03 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong * FUN_ffffff80080ffc18(long *param_1,undefined8 param_2,uint param_3,uint param_4)

{
  int *piVar1;
  ulong *puVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  code *pcVar6;
  int iVar7;
  ulong *puVar8;
  undefined *puVar9;
  long lVar10;
  uint uVar11;
  
  FUN_ffffff8008014090();
LAB_ffffff80080ffc60:
  while (puVar8 = (ulong *)FUN_ffffff80080feb10(param_1,param_2),
        ((ulong)puVar8 & 2) != 0 || puVar8 == (ulong *)0x0) {
    if ((param_3 >> 2 & 1) == 0) {
      return (ulong *)0x0;
    }
    uVar11 = param_4;
    if ((param_3 >> 3 & 1) != 0) {
      if (*param_1 == 0) {
        puVar9 = &DAT_ffffff80089e01f0;
      }
      else {
        lVar10 = *(long *)(*param_1 + 0x28);
        if (lVar10 == DAT_ffffff80089be9e8) {
          FUN_ffffff800819a730();
          puVar9 = (undefined *)FUN_ffffff8008246d58();
        }
        else {
          puVar9 = *(undefined **)(lVar10 + 0xd0);
        }
      }
      uVar11 = param_4 | 0x1000000;
      if ((*(uint *)(puVar9 + 0x20) & 1) != 0) {
        uVar11 = param_4;
      }
    }
    param_4 = uVar11 & 0xffffff7f;
    if ((param_3 & 0x10) == 0) {
      param_4 = uVar11;
    }
    puVar8 = (ulong *)FUN_ffffff8008108e18(param_4,0,&DAT_ffffff8008a86a00,0);
    if (puVar8 == (ulong *)0x0) {
      return (ulong *)0x0;
    }
    if ((param_3 & 0x42) == 0) {
      if (DAT_ffffff8008a8b5e8 == '\0') {
        DAT_ffffff8008a8b5e8 = 1;
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80080ffea4);
        (*pcVar6)();
      }
      param_3 = param_3 | 2;
    }
    if ((param_3 & 1) != 0) {
      puVar2 = puVar8;
      if ((puVar8[4] & 1) != 0) {
        puVar2 = (ulong *)(puVar8[4] - 1);
      }
      *puVar2 = *puVar2 | 4;
    }
    iVar7 = FUN_ffffff80080ffb00(puVar8,param_1,param_2,param_4);
    if (iVar7 == 0) goto joined_r0xffffff80080ffd78;
    if ((puVar8[4] & 1) != 0) {
      puVar8 = (ulong *)(puVar8[4] - 1);
    }
    piVar1 = (int *)((long)puVar8 + 0x1c);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar3 = *piVar1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar5) {
        *piVar1 = iVar3 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar3 + -1 == 0) {
      FUN_ffffff8008110880();
    }
    if (iVar7 != -0x11) {
      puVar8 = (ulong *)0x0;
joined_r0xffffff80080ffd78:
      if ((param_3 >> 6 & 1) == 0) {
        return puVar8;
      }
      FUN_ffffff80080fe170(puVar8);
      return puVar8;
    }
  }
  if ((param_3 >> 1 & 1) != 0) {
    puVar2 = puVar8;
    if ((puVar8[4] & 1) != 0) {
      puVar2 = (ulong *)(puVar8[4] - 1);
    }
    if ((param_3 >> 5 & 1) == 0) {
      iVar7 = FUN_ffffff800826f530(0,puVar2);
      if (iVar7 != 0) {
        FUN_ffffff80080fe6a0(puVar8);
      }
    }
    else {
      iVar7 = FUN_ffffff800826f530(0,puVar2);
      if (iVar7 != 0) {
        if ((puVar8[4] & 1) != 0) {
          puVar8 = (ulong *)(puVar8[4] - 1);
        }
        piVar1 = (int *)((long)puVar8 + 0x1c);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          iVar7 = *piVar1;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar5) {
            *piVar1 = iVar7 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar7 + -1 == 0) {
          FUN_ffffff8008110880();
          return (ulong *)0x0;
        }
        return (ulong *)0x0;
      }
    }
    if (param_1 != (long *)puVar8[1]) {
      FUN_ffffff80080fe170(puVar8);
      if ((puVar8[4] & 1) != 0) {
        puVar8 = (ulong *)(puVar8[4] - 1);
      }
      piVar1 = (int *)((long)puVar8 + 0x1c);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar7 = *piVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = iVar7 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar7 + -1 == 0) {
        FUN_ffffff8008110880();
      }
      goto LAB_ffffff80080ffc60;
    }
  }
  if ((param_3 & 1) == 0) {
    return puVar8;
  }
  FUN_ffffff8008110be0(puVar8);
  return puVar8;
}

