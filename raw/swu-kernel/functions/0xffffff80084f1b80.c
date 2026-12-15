// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80084f1b80
// address: 0xffffff80084f1b80
// body: available
// range: 0xffffff80084f1b80-0xffffff80084f1be3 inclusive
// range: 0xffffff80084f1be8-0xffffff80084f1ceb inclusive
// range: 0xffffff80084f1cf0-0xffffff80084f1d33 inclusive
// range: 0xffffff80084f1d38-0xffffff80084f1da3 inclusive
// range: 0xffffff80084f1da8-0xffffff80084f1deb inclusive
// range: 0xffffff80084f1df0-0xffffff80084f1dfb inclusive
// range: 0xffffff80084f1e00-0xffffff80084f1e6b inclusive
// range: 0xffffff80084f1e70-0xffffff80084f1eb3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80084f1b80(long param_1,uint *param_2)

{
  ushort *puVar1;
  int *piVar2;
  ushort *puVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  undefined1 auStack_58 [8];
  ushort *local_50;
  ushort *local_48;
  
  FUN_ffffff8008014090();
  uVar10 = *(undefined8 *)(*(long *)(param_1 + 0x18) + 0x30);
  iVar6 = FUN_ffffff80084f3220();
  if (iVar6 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087e36e0,s_net_core_neighbour_c_ffffff80087e41e8,0x68d);
    FUN_ffffff8008271810();
  }
  if (*param_2 < 0x1c) {
    return 0xffffffea;
  }
  uVar7 = FUN_ffffff8008298710(auStack_58,10,param_2 + 7,*param_2 - 0x1c,0);
  if ((int)uVar7 < 0) {
    return (ulong)uVar7;
  }
  if (local_50 == (ushort *)0x0) {
    return 0xffffffea;
  }
  lVar11 = 0;
  if (param_2[5] != 0) {
    lVar11 = FUN_ffffff80084d8d08(uVar10);
    if (lVar11 == 0) {
      return 0xffffffed;
    }
    if (local_48 != (ushort *)0x0) {
      if ((int)(*local_48 - 4) < (int)(uint)*(byte *)(lVar11 + 0x26f)) {
        return 0xffffffea;
      }
      cVar4 = (char)param_2[4];
      goto joined_r0xffffff80084f1d24;
    }
  }
  cVar4 = (char)param_2[4];
joined_r0xffffff80084f1d24:
  if (cVar4 == '\n') {
    lVar12 = DAT_ffffff80089c0800;
  }
  else if (cVar4 == '\f') {
    lVar12 = DAT_ffffff80089c0808;
  }
  else {
    if (cVar4 != '\x02') {
      return 0xffffff9f;
    }
    lVar12 = DAT_ffffff80089c07f8;
  }
  if (lVar12 == 0) {
    return 0xffffff9f;
  }
  if (*(int *)(lVar12 + 8) <= (int)(*local_50 - 4)) {
    puVar1 = local_50 + 2;
    puVar3 = local_48 + 2;
    if (local_48 == (ushort *)0x0) {
      puVar3 = (ushort *)0x0;
    }
    if ((*(byte *)((long)param_2 + 0x1a) >> 3 & 1) != 0) {
      lVar11 = FUN_ffffff80084ede50(lVar12,uVar10,puVar1,lVar11,1);
      if (lVar11 == 0) {
        return 0xffffff97;
      }
      *(undefined1 *)(lVar11 + 0x18) = *(undefined1 *)((long)param_2 + 0x1a);
      return 0;
    }
    if (lVar11 != 0) {
      uVar8 = FUN_ffffff80084ed6a0(lVar12,puVar1,lVar11);
      if (uVar8 == 0) {
        if ((*(ushort *)((long)param_2 + 6) >> 10 & 1) == 0) {
          return 0xfffffffe;
        }
        uVar8 = FUN_ffffff80084ed6a0(lVar12,puVar1,lVar11);
        if (uVar8 == 0) {
          uVar8 = FUN_ffffff80084f0880(lVar12,puVar1,lVar11,1);
        }
        iVar6 = -0x7fffffff;
        if (0xfffffffffffff000 < uVar8) {
          return uVar8 & 0xffffffff;
        }
      }
      else {
        if ((*(ushort *)((long)param_2 + 6) >> 9 & 1) != 0) {
          piVar2 = (int *)(uVar8 + 0x2c);
          Hint_Prefetch(piVar2,2,0,1);
          do {
            iVar6 = *piVar2;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar5) {
              *piVar2 = iVar6 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          DataMemoryBarrier(2,3);
          if (iVar6 + -1 == 0) {
            FUN_ffffff80084eff40();
            return 0xffffffef;
          }
          return 0xffffffef;
        }
        iVar6 = (*(ushort *)((long)param_2 + 6) >> 8 & 1) + 0x80000000;
      }
      if ((*(byte *)((long)param_2 + 0x1a) & 1) == 0) {
        uVar9 = FUN_ffffff80084f1490(uVar8,puVar3,(char)param_2[6],iVar6);
        uVar9 = uVar9 & 0xffffffff;
      }
      else {
        if (DAT_ffffff80089b6a80 != *(long *)(uVar8 + 0x80)) {
          *(long *)(uVar8 + 0x80) = DAT_ffffff80089b6a80;
        }
        uVar9 = 0;
        if ((*(byte *)(uVar8 + 0x8d) & 0xda) == 0) {
          FUN_ffffff80084f11c8(uVar8,0);
        }
      }
      piVar2 = (int *)(uVar8 + 0x2c);
      Hint_Prefetch(piVar2,2,0,1);
      do {
        iVar6 = *piVar2;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar5) {
          *piVar2 = iVar6 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar6 + -1 == 0) {
        FUN_ffffff80084eff40(uVar8);
        return uVar9;
      }
      return uVar9;
    }
  }
  return 0xffffffea;
}

