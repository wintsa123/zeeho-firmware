// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff80085ced78
// address: 0xffffff80085ced78
// body: available
// range: 0xffffff80085ced78-0xffffff80085cf12b inclusive
// range: 0xffffff80085cf130-0xffffff80085cf13b inclusive
// range: 0xffffff80085cf140-0xffffff80085cf23b inclusive
// range: 0xffffff80085cf240-0xffffff80085cf31b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
FUN_ffffff80085ced78
          (long param_1,long param_2,long param_3,long param_4,undefined8 param_5,char *param_6)

{
  int *piVar1;
  ulong uVar2;
  undefined4 *puVar3;
  byte bVar4;
  undefined2 uVar5;
  ushort uVar6;
  bool bVar7;
  code *pcVar8;
  char cVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  undefined4 *puVar13;
  long lVar14;
  undefined8 uVar15;
  undefined8 *puVar16;
  long lVar17;
  long lVar18;
  undefined1 auStack_50 [80];
  
  FUN_ffffff8008014090();
  lVar18 = 0;
  if ((1 << (ulong)(*(byte *)(param_1 + 0x12) & 0x1f) & 0xffffefbfU) != 0) {
    lVar18 = *(long *)(param_1 + 0x2a8);
  }
  if (*(short *)(param_2 + 0xb0) == 8) {
    puVar13 = (undefined4 *)FUN_ffffff8008551f98(param_1,param_2,param_3,param_4,param_5,param_6);
    if (puVar13 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    puVar3 = puVar13 + 0x1d2;
    *(undefined4 **)(puVar13 + 0xaa) = puVar3;
    if ((1 << (ulong)(*(byte *)((long)puVar13 + 0x12) & 0x1f) & 0xffffefbfU) == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    puVar16 = (undefined8 *)FUN_ffffff8008270300(puVar3,lVar18,0x98);
    uVar15 = *(undefined8 *)(puVar13 + 0x14);
    *puVar16 = *(undefined8 *)(puVar13 + 0x12);
    puVar16[1] = uVar15;
    *(code **)(puVar13 + 0xa0) = FUN_ffffff8008552288;
    *(undefined **)(puVar13 + 0x10a) = &DAT_ffffff800870a890;
    puVar16[0xb] = 0;
    puVar16[0xc] = 0;
    puVar16[0xd] = 0;
    puVar16[0xe] = 0;
    puVar16[0xf] = 0;
    uVar2 = *(ulong *)(param_2 + 0x58) & 0xfffffffffffffffe;
    if ((uVar2 == 0) || (iVar11 = *(int *)(uVar2 + 0xac), iVar11 == 0)) {
      iVar11 = *(int *)(param_2 + 0x94);
    }
    *(int *)(puVar16 + 8) = iVar11;
    bVar4 = *(byte *)(*(long *)(param_2 + 0xc0) + (ulong)*(ushort *)(param_2 + 0xb4) + 8);
    *(undefined4 *)((long)puVar16 + 0x4c) = 0;
    *(ushort *)((long)puVar16 + 0x3a) =
         *(ushort *)((long)puVar16 + 0x3a) & 0x7f | (ushort)bVar4 << 7;
    if ((*(byte *)(lVar18 + 0x46) >> 2 & 1) != 0) {
      *(undefined4 *)(puVar16 + 6) = 0;
    }
    FUN_ffffff800854b960(puVar13,puVar13[0x107]);
    return puVar13;
  }
  if (*(uint *)(param_1 + 0x1b8) < *(uint *)(param_1 + 0x1b4)) {
    lVar17 = tpidr_el1;
    lVar18 = *(long *)(*(long *)(param_1 + 0x30) + 400) + 0xa0;
    *(long *)(lVar18 + lVar17) = *(long *)(lVar18 + lVar17) + 1;
LAB_ffffff80085cf2e4:
    FUN_ffffff80084ec600(param_4);
    goto LAB_ffffff80085cf264;
  }
  if ((param_4 == 0) && (param_4 = FUN_ffffff80085d6730(param_1,auStack_50,param_3,6), param_4 == 0)
     ) goto LAB_ffffff80085cf264;
  puVar13 = (undefined4 *)FUN_ffffff8008555248(param_1,param_3,param_2);
  if (puVar13 == (undefined4 *)0x0) goto LAB_ffffff80085cf2e4;
  lVar17 = 0;
  puVar13[0x5c] = 0x20;
  if ((1 << (ulong)(*(byte *)((long)puVar13 + 0x12) & 0x1f) & 0xffffefbfU) != 0) {
    lVar17 = *(long *)(puVar13 + 0xaa);
  }
  if ((*(uint *)(param_4 + 0x114) >> 0x1e & 1) == 0) {
    lVar14 = param_4;
    if (((*(ushort *)(param_4 + 0x60) >> 4 & 1) != 0) && (*(long *)(param_4 + 0x40) != 0)) {
      lVar14 = *(long *)(param_4 + 0x40);
    }
    FUN_ffffff8008086b80();
    lVar14 = *(long *)(lVar14 + 0xa8);
    if (lVar14 != 0) goto LAB_ffffff80085cee54;
LAB_ffffff80085cf0f0:
    uVar10 = 0;
  }
  else {
    lVar14 = *(long *)(param_4 + 0x40);
    FUN_ffffff8008086b80();
    lVar14 = *(long *)(lVar14 + 0xa8);
    if (lVar14 == 0) goto LAB_ffffff80085cf0f0;
LAB_ffffff80085cee54:
    uVar10 = *(undefined4 *)(lVar14 + 0x24);
  }
  FUN_ffffff8008086d88();
  *(undefined4 *)(lVar17 + 0x50) = uVar10;
  FUN_ffffff80084c4b00(puVar13,param_4);
  *(undefined8 *)(lVar17 + 0x28) = 0;
  puVar16 = (undefined8 *)(puVar13 + 0x1d2);
  FUN_ffffff80085cec10(puVar13,param_2);
  *(undefined8 **)(puVar13 + 0xaa) = puVar16;
  if ((1 << (ulong)(*(byte *)((long)puVar13 + 0x12) & 0x1f) & 0xffffefbfU) == 0) {
    puVar16 = (undefined8 *)0x0;
  }
  FUN_ffffff8008270300(puVar16,lVar18,0x98);
  uVar15 = *(undefined8 *)(param_3 + 0x40);
  *(undefined8 *)(puVar13 + 0xe) = *(undefined8 *)(param_3 + 0x38);
  *(undefined8 *)(puVar13 + 0x10) = uVar15;
  uVar15 = *(undefined8 *)(param_3 + 0x50);
  *puVar16 = *(undefined8 *)(param_3 + 0x48);
  puVar16[1] = uVar15;
  uVar15 = *(undefined8 *)(param_3 + 0x50);
  *(undefined8 *)(puVar13 + 0x12) = *(undefined8 *)(param_3 + 0x48);
  *(undefined8 *)(puVar13 + 0x14) = uVar15;
  uVar10 = *(undefined4 *)(param_3 + 0x14);
  *(undefined8 *)(puVar13 + 0xb0) = 0;
  puVar13[5] = uVar10;
  puVar16[0xb] = 0;
  puVar16[0xc] = 0;
  puVar16[0xd] = 0;
  uVar5 = *(undefined2 *)(lVar18 + 0x44);
  puVar16[0xe] = 0;
  puVar16[0xf] = 0;
  *(undefined2 *)((long)puVar16 + 0x44) = uVar5;
  *(undefined4 *)(puVar16 + 8) = *(undefined4 *)(param_2 + 0x40);
  *(ushort *)((long)puVar16 + 0x3a) =
       *(ushort *)((long)puVar16 + 0x3a) & 0x7f |
       (ushort)*(byte *)(*(long *)(param_2 + 0xc0) + (ulong)*(ushort *)(param_2 + 0xb4) + 7) << 7;
  *(uint *)((long)puVar16 + 0x4c) =
       *(uint *)(*(long *)(param_2 + 0xc0) + (ulong)*(ushort *)(param_2 + 0xb4)) & 0xffffff0f;
  if ((*(byte *)(lVar18 + 0x46) >> 2 & 1) != 0) {
    *(uint *)(puVar16 + 6) =
         *(uint *)(*(long *)(param_2 + 0xc0) + (ulong)*(ushort *)(param_2 + 0xb4)) & 0xffff0f00;
  }
  if ((*(long *)(param_3 + 0xf0) == 0) && (*(long *)(lVar18 + 0x70) == 0)) {
    *(undefined2 *)((long)puVar13 + 0x43e) = 0;
  }
  else {
    lVar18 = FUN_ffffff80085d2ad0(puVar13);
    puVar16[0xe] = lVar18;
    *(undefined2 *)((long)puVar13 + 0x43e) = 0;
    if (lVar18 != 0) {
      *(short *)((long)puVar13 + 0x43e) = *(short *)(lVar18 + 10) + *(short *)(lVar18 + 8);
    }
  }
  FUN_ffffff8008555168(puVar13,param_4);
  uVar10 = (**(code **)(*(long *)(param_4 + 0x20) + 0x20))(param_4);
  FUN_ffffff800854b960(puVar13,uVar10);
  uVar12 = *(uint *)((*(ulong *)(param_4 + 0x28) & 0xfffffffffffffffc) + 0x1c);
  if (uVar12 == 0) {
    uVar12 = (**(code **)(*(long *)(param_4 + 0x20) + 0x18))(param_4);
  }
  *(short *)(puVar13 + 0x162) = (short)uVar12;
  uVar6 = *(ushort *)(param_1 + 0x5f8);
  if (uVar6 != 0 && ((uint)uVar6 <= (uVar12 & 0xffff) && (uVar12 & 0xffff) != (uint)uVar6)) {
    *(ushort *)(puVar13 + 0x162) = uVar6;
  }
  FUN_ffffff800853fd70(puVar13);
  *puVar13 = 0x600007f;
  puVar13[1] = 0x600007f;
  puVar13[0xac] = 0x600007f;
  iVar11 = FUN_ffffff80085373b0(param_1,puVar13);
  if (-1 < iVar11) {
    cVar9 = FUN_ffffff8008537720(puVar13,param_5);
    *param_6 = cVar9;
    if (cVar9 != '\0') {
      *(undefined8 *)(puVar13 + 0x1d0) = *(undefined8 *)(param_3 + 0xd8);
      *(undefined8 *)(param_3 + 0xd8) = 0;
      if (*(long *)(param_3 + 0xf8) != 0) {
        uVar15 = FUN_ffffff80084ca6c8
                           (*(long *)(param_3 + 0xf8),
                            *(uint *)(param_1 + 0x150) & 0x2000 | 0x2080020);
        puVar16[0xf] = uVar15;
        FUN_ffffff80084c9e90(*(undefined8 *)(param_3 + 0xf8));
        *(undefined8 *)(param_3 + 0xf8) = 0;
        lVar18 = puVar16[0xf];
        if (lVar18 != 0) {
          *(undefined8 *)(lVar18 + 0x28) = *(undefined8 *)(lVar18 + 0x40);
          *(undefined8 *)(lVar18 + 0x30) = *(undefined8 *)(lVar18 + 0x48);
          *(undefined4 *)(lVar18 + 0x38) = *(undefined4 *)(lVar18 + 0x50);
          lVar18 = puVar16[0xf];
          if (*(code **)(lVar18 + 0x60) == (code *)0x0) {
            if (*(long *)(lVar18 + 0x18) != 0) {
                    /* WARNING: Does not return */
              pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff80085cf13c);
              (*pcVar8)();
            }
          }
          else {
            (**(code **)(lVar18 + 0x60))(lVar18);
          }
          piVar1 = puVar13 + 0x30;
          iVar11 = *(int *)(lVar18 + 0xd0);
          *(undefined4 **)(lVar18 + 0x18) = puVar13;
          *(code **)(lVar18 + 0x60) = FUN_ffffff80084c4300;
          Hint_Prefetch(piVar1,2,0,1);
          do {
            cVar9 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar7) {
              *piVar1 = *piVar1 + iVar11;
              cVar9 = ExclusiveMonitorsStatus();
            }
          } while (cVar9 != '\0');
          if (*(long *)(*(long *)(puVar13 + 10) + 0xd0) != 0) {
            puVar13[0x36] = puVar13[0x36] - *(int *)(lVar18 + 0xd0);
            return puVar13;
          }
        }
      }
    }
    return puVar13;
  }
  FUN_ffffff80085396e0(puVar13);
  FUN_ffffff800853ba88(puVar13);
LAB_ffffff80085cf264:
  piVar1 = (int *)(param_1 + 0xe8);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    cVar9 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar7) {
      *piVar1 = *piVar1 + 1;
      cVar9 = ExclusiveMonitorsStatus();
    }
  } while (cVar9 != '\0');
  lVar17 = tpidr_el1;
  lVar18 = *(long *)(*(long *)(param_1 + 0x30) + 400) + 0xa8;
  *(long *)(lVar18 + lVar17) = *(long *)(lVar18 + lVar17) + 1;
  return (undefined4 *)0x0;
}

