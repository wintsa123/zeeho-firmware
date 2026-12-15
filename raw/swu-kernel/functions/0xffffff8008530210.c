// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff8008530210
// address: 0xffffff8008530210
// body: available
// range: 0xffffff8008530210-0xffffff80085302f3 inclusive
// range: 0xffffff80085302f8-0xffffff80085303db inclusive
// range: 0xffffff80085303e0-0xffffff800853055b inclusive
// range: 0xffffff8008530560-0xffffff8008530637 inclusive
// range: 0xffffff800853063c-0xffffff800853064b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff8008530210(long param_1,undefined8 param_2,long param_3)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  ushort uVar4;
  ushort uVar5;
  char cVar6;
  bool bVar7;
  code *pcVar8;
  uint uVar9;
  undefined4 uVar10;
  long lVar11;
  undefined8 *puVar12;
  ulong *puVar13;
  ulong uVar14;
  ulong uVar15;
  uint uVar16;
  uint local_4;
  
  FUN_ffffff8008014090();
  uVar15 = *(ulong *)(param_3 + 0x58) & 0xfffffffffffffffe;
  uVar14 = *(ulong *)(uVar15 + 0x18);
  uVar4 = *(ushort *)(uVar14 + 0x246);
  uVar5 = *(ushort *)(uVar14 + 0x24a);
  if (*(short *)(uVar15 + 0xa8) == 5) {
    puVar12 = (undefined8 *)sp_el0;
    lVar11 = *(long *)(param_1 + 0x188);
    *(int *)(puVar12 + 2) = *(int *)(puVar12 + 2) + 1;
    lVar2 = tpidr_el1;
    plVar1 = (long *)(lVar11 + 0xc0 + lVar2);
    do {
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar7) {
        *plVar1 = *plVar1 + 1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    iVar3 = *(int *)(puVar12 + 2);
    *(int *)(puVar12 + 2) = iVar3 + -1;
    if ((iVar3 + -1 == 0) && (((uint)*puVar12 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
    puVar12 = (undefined8 *)sp_el0;
    *(int *)(puVar12 + 2) = *(int *)(puVar12 + 2) + 1;
    lVar11 = lVar11 + 0xe0;
LAB_ffffff80085304cc:
    lVar2 = tpidr_el1;
    uVar9 = *(uint *)(param_3 + 0x78);
    plVar1 = (long *)(lVar11 + lVar2);
    do {
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar7) {
        *plVar1 = *plVar1 + (ulong)uVar9;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    iVar3 = *(int *)(puVar12 + 2);
    *(int *)(puVar12 + 2) = iVar3 + -1;
    if ((iVar3 + -1 == 0) && (((uint)*puVar12 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
      uVar9 = (int)*(undefined8 *)(param_3 + 200) - (int)*(undefined8 *)(param_3 + 0xc0);
      goto joined_r0xffffff8008530510;
    }
  }
  else if (*(short *)(uVar15 + 0xa8) == 3) {
    puVar12 = (undefined8 *)sp_el0;
    lVar11 = *(long *)(param_1 + 0x188);
    *(int *)(puVar12 + 2) = *(int *)(puVar12 + 2) + 1;
    lVar2 = tpidr_el1;
    plVar1 = (long *)(lVar11 + 0xd0 + lVar2);
    do {
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar7) {
        *plVar1 = *plVar1 + 1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    iVar3 = *(int *)(puVar12 + 2);
    *(int *)(puVar12 + 2) = iVar3 + -1;
    if ((iVar3 + -1 == 0) && (((uint)*puVar12 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
    puVar12 = (undefined8 *)sp_el0;
    *(int *)(puVar12 + 2) = *(int *)(puVar12 + 2) + 1;
    lVar11 = lVar11 + 0xf0;
    goto LAB_ffffff80085304cc;
  }
  uVar9 = (int)*(undefined8 *)(param_3 + 200) - (int)*(undefined8 *)(param_3 + 0xc0);
joined_r0xffffff8008530510:
  lVar11 = param_3;
  if ((uVar9 < ((uint)uVar4 + (uint)uVar5 & 0xfffffff0) + 0x10) && (*(long *)(uVar14 + 0x228) != 0))
  {
    lVar11 = FUN_ffffff80084ce3e0
                       (param_3,((uint)*(ushort *)(uVar14 + 0x246) +
                                 (uint)*(ushort *)(uVar14 + 0x24a) & 0xfffffff0) + 0x10);
    if (lVar11 == 0) {
      FUN_ffffff80084c9b70(param_3);
      return 0xfffffff4;
    }
    if (*(long *)(param_3 + 0x18) != 0) {
      FUN_ffffff80084c4378();
    }
    FUN_ffffff80084c9e90(param_3);
  }
  lVar2 = sp_el0;
  *(int *)(lVar2 + 0x10) = *(int *)(lVar2 + 0x10) + 0x200;
  local_4 = *(uint *)(uVar15 + 0xb0);
  if (*(uint *)(uVar15 + 0xb0) == 0) {
    local_4 = *(uint *)(*(long *)(lVar11 + 0xc0) + (ulong)*(ushort *)(lVar11 + 0xb4) + 0x10);
  }
  uVar9 = local_4;
  if ((*(uint *)(uVar14 + 0x230) & 0x18) != 0) {
    uVar9 = 0;
  }
  for (puVar13 = *(ulong **)
                  (*DAT_ffffff8008a713b8 +
                  (ulong)((uVar9 ^ (uint)uVar14 ^ (uint)(uVar14 >> 0x20)) *
                          *(int *)((long)DAT_ffffff8008a713b8 + 0xc) >>
                         (ulong)(0x20U - (int)DAT_ffffff8008a713b8[1] & 0x1f)) * 8);
      puVar13 != (ulong *)0x0; puVar13 = (ulong *)*puVar13) {
    if ((uVar14 == puVar13[0x29]) && ((uint)puVar13[0x2a] == uVar9))
    goto joined_r0xffffff800853031c;
  }
  puVar13 = (ulong *)FUN_ffffff80084f0880(&DAT_ffffff8008a711f0,&local_4,uVar14,0);
joined_r0xffffff800853031c:
  if ((ulong *)0xfffffffffffff000 < puVar13) {
    FUN_ffffff8008026538(0xffffff8008530440,0x200);
    FUN_ffffff80084c9b70(lVar11);
    return 0xffffffea;
  }
  if ((*(short *)(uVar15 + 0x62) != 0) &&
     (*(undefined2 *)(uVar15 + 0x62) = 0, DAT_ffffff80089b6a80 != puVar13[3])) {
    puVar13[3] = DAT_ffffff80089b6a80;
  }
  if (((*(byte *)((long)puVar13 + 0x8d) & 0xc2) == 0) || ((short)puVar13[0x17] == 0)) {
    uVar10 = (*(code *)puVar13[0x25])(puVar13,lVar11);
  }
  else {
    do {
      while (uVar9 = *(uint *)((long)puVar13 + 0xbc), (uVar9 & 1) != 0) {
        Yield();
      }
      DataMemoryBarrier(2,1);
      uVar4 = (ushort)puVar13[0x17];
      if (uVar4 < 0x11) {
        lVar2 = *(long *)(lVar11 + 200);
        if ((uint)((int)lVar2 - (int)*(undefined8 *)(lVar11 + 0xc0)) < 0x10) {
          uVar16 = 0x10;
        }
        else {
          uVar14 = puVar13[0x1a];
          uVar16 = 0x10;
          *(ulong *)(lVar2 + -0x10) = puVar13[0x19];
          *(ulong *)(lVar2 + -8) = uVar14;
        }
      }
      else {
        uVar16 = uVar4 + 0xf & 0xfffffff0;
        if (uVar16 <= (uint)((int)*(long *)(lVar11 + 200) - (int)*(undefined8 *)(lVar11 + 0xc0))) {
          FUN_ffffff8008270300(*(long *)(lVar11 + 200) - (ulong)uVar16,puVar13 + 0x19);
        }
      }
      DataMemoryBarrier(2,1);
    } while (uVar9 != *(uint *)((long)puVar13 + 0xbc));
    if ((uint)((int)*(long *)(lVar11 + 200) - (int)*(undefined8 *)(lVar11 + 0xc0)) < uVar16) {
      if (DAT_ffffff8008a8b6c1 == '\0') {
        DAT_ffffff8008a8b6c1 = 1;
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff8008530638);
        (*pcVar8)();
      }
      uVar10 = 1;
      FUN_ffffff80084c9b70(lVar11);
    }
    else {
      *(ulong *)(lVar11 + 200) = *(long *)(lVar11 + 200) - (ulong)uVar4;
      *(uint *)(lVar11 + 0x78) = *(int *)(lVar11 + 0x78) + (uint)uVar4;
      uVar10 = FUN_ffffff80084e4330(lVar11);
    }
  }
  FUN_ffffff8008026538(0xffffff80085303f4,0x200);
  return uVar10;
}

