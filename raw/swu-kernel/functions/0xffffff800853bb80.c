// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff800853bb80
// address: 0xffffff800853bb80
// body: available
// range: 0xffffff800853bb80-0xffffff800853bebb inclusive
// range: 0xffffff800853bec0-0xffffff800853bed3 inclusive
// range: 0xffffff800853bed8-0xffffff800853bee3 inclusive
// range: 0xffffff800853bee8-0xffffff800853bf1b inclusive
// range: 0xffffff800853bf20-0xffffff800853bf4f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800853bb80(long param_1)

{
  long *plVar1;
  int *piVar2;
  undefined4 uVar3;
  long *plVar4;
  byte bVar5;
  char cVar6;
  bool bVar7;
  int iVar8;
  undefined8 uVar9;
  long lVar10;
  long *plVar11;
  undefined8 *puVar12;
  code *pcVar13;
  uint uVar14;
  
  FUN_ffffff8008014090();
  bVar5 = *(byte *)(param_1 + 0x12);
  if (bVar5 == 7) {
    if ((*(byte *)(param_1 + 0x58b) >> 6 & 1) == 0) goto LAB_ffffff800853bc0c;
  }
  else {
    FUN_ffffff800853b8e8(param_1,7);
    if (bVar5 == 10) {
      FUN_ffffff8008539b20(param_1);
      goto LAB_ffffff800853bc0c;
    }
    if ((*(byte *)(param_1 + 0x58b) >> 6 & 1) == 0) {
      uVar14 = (uint)bVar5;
      if (((1 << (ulong)(uVar14 & 0x1f) & 0x13aU) == 0) &&
         ((*(int *)(param_1 + 0x4ec) == *(int *)(param_1 + 0x64c) ||
          ((0xa00 >> (uVar14 & 0x1f) & 1U) == 0)))) {
        if (uVar14 == 2) {
          *(undefined4 *)(param_1 + 0x1ac) = 0x68;
        }
      }
      else {
        lVar10 = sp_el0;
        uVar3 = 0x2080020;
        if ((*(uint *)(lVar10 + 0x10) & 0xff00) == 0) {
          uVar3 = 0x24000c0;
        }
        FUN_ffffff800854f738(param_1,uVar3);
        *(undefined4 *)(param_1 + 0x1ac) = 0x68;
      }
      goto LAB_ffffff800853bc0c;
    }
  }
  *(undefined4 *)(param_1 + 0x1ac) = 0x67;
LAB_ffffff800853bc0c:
  plVar1 = (long *)(param_1 + 0xa8);
  FUN_ffffff80085391f0(param_1);
  plVar11 = *(long **)(param_1 + 0xa8);
  if (plVar11 != plVar1 && plVar11 != (long *)0x0) {
    do {
      *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + -1;
      lVar10 = *plVar11;
      plVar4 = (long *)plVar11[1];
      *plVar11 = 0;
      plVar11[1] = 0;
      *(long **)(lVar10 + 8) = plVar4;
      *plVar4 = lVar10;
      FUN_ffffff80084c9b70(plVar11);
      plVar11 = (long *)*plVar1;
    } while (plVar11 != (long *)0x0 && plVar1 != plVar11);
  }
  plVar11 = *(long **)(param_1 + 0x130);
  plVar1 = (long *)(param_1 + 0x130);
  if (plVar11 != plVar1 && plVar11 != (long *)0x0) {
    do {
      *(int *)(param_1 + 0x140) = *(int *)(param_1 + 0x140) + -1;
      lVar10 = *plVar11;
      plVar4 = (long *)plVar11[1];
      *plVar11 = 0;
      plVar11[1] = 0;
      *(long **)(lVar10 + 8) = plVar4;
      *plVar4 = lVar10;
      *(ulong *)(param_1 + 0x60) = *(ulong *)(param_1 + 0x60) | 0x4000;
      *(int *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) - (int)plVar11[0x1a];
      if ((*(long *)(*(long *)(param_1 + 0x28) + 0xd0) != 0) &&
         (iVar8 = (int)plVar11[0x1a] + *(int *)(param_1 + 0xd8), *(int *)(param_1 + 0xd8) = iVar8,
         0x1fffff < iVar8)) {
        FUN_ffffff80084c3ca0(param_1,0x100000);
      }
      FUN_ffffff80084c9e18(plVar11);
      plVar11 = (long *)*plVar1;
    } while (plVar11 != (long *)0x0 && plVar1 != plVar11);
  }
  if ((*(long *)(*(long *)(param_1 + 0x28) + 0xd0) != 0) && (0xfff < *(int *)(param_1 + 0xd8))) {
    FUN_ffffff80084c3ca0(param_1);
  }
  *(undefined1 *)(param_1 + 0x43b) = 0;
  *(undefined8 *)(param_1 + 0x668) = 0;
  *(undefined8 *)(param_1 + 0x670) = 0;
  FUN_ffffff80084d1548(param_1 + 0x678);
  *(undefined2 *)(param_1 + 0xc) = 0;
  if ((*(byte *)(param_1 + 0x148) >> 6 & 1) == 0) {
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 0x2b0) = 0;
    if (*(short *)(param_1 + 0x10) == 10) {
      puVar12 = (undefined8 *)0x0;
      if ((1 << (ulong)(*(byte *)(param_1 + 0x12) & 0x1f) & 0xffffefbfU) != 0) {
        puVar12 = *(undefined8 **)(param_1 + 0x2a8);
      }
      *puVar12 = 0;
      puVar12[1] = 0;
      *(undefined8 *)(param_1 + 0x48) = 0;
      *(undefined8 *)(param_1 + 0x50) = 0;
    }
  }
  *(undefined1 *)(param_1 + 0x222) = 0;
  iVar8 = *(int *)(param_1 + 0x64c) + *(int *)(param_1 + 0x568) + 2;
  *(ulong *)(param_1 + 0x60) = *(ulong *)(param_1 + 0x60) & 0xfffffffffffffffd;
  *(undefined4 *)(param_1 + 0x594) = 0;
  if (iVar8 == 0) {
    iVar8 = 1;
  }
  *(int *)(param_1 + 0x64c) = iVar8;
  *(undefined1 *)(param_1 + 0x43d) = 0;
  *(undefined4 *)(param_1 + 0x570) = 0;
  *(undefined4 *)(param_1 + 0x5c0) = 0;
  *(undefined4 *)(param_1 + 0x600) = 0x7fffffff;
  *(undefined4 *)(param_1 + 0x604) = 2;
  *(undefined4 *)(param_1 + 0x608) = 0;
  pcVar13 = *(code **)(*(long *)(param_1 + 0x420) + 0x38);
  if (pcVar13 != (code *)0x0) {
    (*pcVar13)(param_1,0);
  }
  *(byte *)(param_1 + 0x438) = *(byte *)(param_1 + 0x438) & 0xc0;
  FUN_ffffff8008546ed0(param_1);
  *(undefined8 *)(param_1 + 0x440) = 0;
  *(undefined8 *)(param_1 + 0x448) = 0;
  *(undefined8 *)(param_1 + 0x450) = 0;
  *(undefined2 *)(param_1 + 0x456) = 0x58;
  *(undefined8 *)(param_1 + 0x248) = 0;
  *(undefined8 *)(param_1 + 0x5e0) = 0;
  *(undefined8 *)(param_1 + 0x5e8) = 0;
  *(undefined8 *)(param_1 + 0x5f0) = 0;
  *(undefined8 *)(param_1 + 0x5f8) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0xffffffff;
  uVar9 = *(undefined8 *)(param_1 + 0x118);
  *(undefined8 *)(param_1 + 0x118) = 0;
  FUN_ffffff80084ec600(uVar9);
  FUN_ffffff80084ec600(*(undefined8 *)(param_1 + 0x110));
  *(undefined8 *)(param_1 + 0x110) = 0;
  FUN_ffffff8008151e68(*(undefined8 *)(param_1 + 0x740));
  *(undefined8 *)(param_1 + 0x740) = 0;
  if (*(long *)(param_1 + 0x730) != 0) {
    FUN_ffffff8008151e68();
    *(undefined8 *)(param_1 + 0x730) = 0;
  }
  *(byte *)(param_1 + 0x2d1) = *(byte *)(param_1 + 0x2d1) & 0xfd;
  if ((*(short *)(param_1 + 0xe) != 0) && (*(long *)(param_1 + 0x3a8) == 0)) {
                    /* WARNING: Does not return */
    pcVar13 = (code *)SoftwareBreakpoint(0x800,0xffffff800853bf1c);
    (*pcVar13)();
  }
  lVar10 = *(long *)(param_1 + 0x238);
  if (lVar10 != 0) {
    if ((*(ulong *)(lVar10 + 0x20) & 1) != 0) {
      lVar10 = *(ulong *)(lVar10 + 0x20) - 1;
    }
    piVar2 = (int *)(lVar10 + 0x1c);
    Hint_Prefetch(piVar2,2,0,1);
    do {
      iVar8 = *piVar2;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar7) {
        *piVar2 = iVar8 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar8 + -1 == 0) {
      FUN_ffffff8008110880();
    }
    *(undefined8 *)(param_1 + 0x238) = 0;
    *(undefined4 *)(param_1 + 0x240) = 0;
  }
  (**(code **)(param_1 + 0x278))(param_1);
  return 0;
}

