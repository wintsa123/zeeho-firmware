// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff80085cfc28
// address: 0xffffff80085cfc28
// body: available
// range: 0xffffff80085cfc28-0xffffff80085cff93 inclusive
// range: 0xffffff80085cff98-0xffffff80085cffbb inclusive
// range: 0xffffff80085cffc0-0xffffff80085cffd3 inclusive
// range: 0xffffff80085cffd8-0xffffff80085cfff3 inclusive
// range: 0xffffff80085cfff8-0xffffff80085d0003 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80085cfc28
               (long param_1,long param_2,uint param_3,uint param_4,uint param_5,uint param_6,
               uint param_7,int param_8,uint param_9,undefined1 param_10,uint param_11)

{
  long *plVar1;
  int iVar2;
  byte bVar3;
  ushort uVar4;
  undefined2 uVar5;
  uint uVar6;
  char cVar7;
  bool bVar8;
  ushort uVar9;
  uint uVar10;
  undefined4 uVar11;
  long lVar12;
  undefined8 *puVar13;
  ulong uVar14;
  long lVar15;
  uint uVar16;
  long lVar17;
  long lVar18;
  undefined8 uVar19;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  uVar4 = *(ushort *)(param_2 + 0xb2);
  lVar18 = *(long *)(param_2 + 0xc0);
  if (param_1 == 0) {
    lVar17 = *(long *)(*(long *)((*(ulong *)(param_2 + 0x58) & 0xfffffffffffffffe) + 0x18) + 0x498);
  }
  else {
    lVar17 = *(long *)(param_1 + 0x30);
  }
  uVar10 = 0xd8;
  if (param_7 == 0) {
    uVar10 = 0xcc;
  }
  uVar19 = *(undefined8 *)(lVar17 + 0xb28);
  uVar16 = 0x20;
  if (param_7 == 0) {
    uVar16 = 0x14;
  }
  lVar12 = FUN_ffffff80084cc840(uVar10,0x2080020,0,0xffffffff);
  if (lVar12 != 0) {
    *(uint *)(lVar12 + 0xb8) = *(int *)(lVar12 + 0xb8) + uVar10;
    *(ulong *)(lVar12 + 200) = *(long *)(lVar12 + 200) + (ulong)uVar10;
    puVar13 = (undefined8 *)FUN_ffffff80084d0e60(lVar12,uVar16);
    lVar15 = lVar18 + (ulong)uVar4;
    *(short *)(lVar12 + 0xb2) =
         (short)*(undefined8 *)(lVar12 + 200) - (short)*(undefined8 *)(lVar12 + 0xc0);
    uVar10 = (param_3 & 0xff00ff00) >> 8 | (param_3 & 0xff00ff) << 8;
    *puVar13 = 0;
    puVar13[1] = 0;
    *(undefined4 *)(puVar13 + 2) = 0;
    uVar6 = (param_4 & 0xff00ff00) >> 8 | (param_4 & 0xff00ff) << 8;
    *(undefined2 *)((long)puVar13 + 2) = *(undefined2 *)(lVar18 + (ulong)uVar4);
    uVar5 = *(undefined2 *)(lVar15 + 2);
    *(uint *)((long)puVar13 + 4) = uVar10 >> 0x10 | uVar10 << 0x10;
    *(uint *)(puVar13 + 1) = uVar6 >> 0x10 | uVar6 << 0x10;
    *(byte *)((long)puVar13 + 0xc) =
         *(byte *)((long)puVar13 + 0xc) & 0xf | (byte)((uVar16 >> 2) << 4);
    *(undefined2 *)puVar13 = uVar5;
    if (param_9 == 0) {
      *(byte *)((long)puVar13 + 0xd) = *(byte *)((long)puVar13 + 0xd) & 0xfb | 0x10;
    }
    else {
      bVar3 = *(byte *)((long)puVar13 + 0xd);
      *(byte *)((long)puVar13 + 0xd) =
           bVar3 & 0xe0 |
           bVar3 & 8 | (byte)(((uint)(((ulong)*(byte *)(lVar15 + 0xd) ^ 0x10) >> 4) & 1) << 4) |
           bVar3 & 3 | (byte)((param_9 & 1) << 2);
    }
    *(ushort *)((long)puVar13 + 0xe) =
         (ushort)((param_5 & 0xffff) << 8) | (ushort)(param_5 >> 8) & 0xff;
    if (param_7 != 0) {
      uVar10 = (param_7 & 0xff00ff00) >> 8 | (param_7 & 0xff00ff) << 8;
      uVar16 = (param_6 & 0xff00ff00) >> 8 | (param_6 & 0xff00ff) << 8;
      *(uint *)(puVar13 + 3) = uVar16 >> 0x10 | uVar16 << 0x10;
      *(uint *)((long)puVar13 + 0x1c) = uVar10 >> 0x10 | uVar10 << 0x10;
      *(undefined4 *)((long)puVar13 + 0x14) = 0xa080101;
    }
    lVar18 = *(long *)(param_2 + 0xc0) + (ulong)*(ushort *)(param_2 + 0xb4);
    local_30 = 0;
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    uStack_38 = 0;
    uVar4 = *(ushort *)(lVar12 + 0xb2);
    local_28 = *(undefined8 *)(lVar18 + 8);
    local_20 = *(undefined8 *)(lVar18 + 0x10);
    lVar15 = *(long *)(lVar12 + 0xc0);
    local_18 = *(undefined8 *)(lVar18 + 0x18);
    local_10 = *(undefined8 *)(lVar18 + 0x20);
    *(undefined4 *)(lVar12 + 0x8c) = 0;
    local_8 = (ulong)param_11;
    *(byte *)(lVar12 + 0x89) = *(byte *)(lVar12 + 0x89) | 3;
    uVar9 = FUN_ffffff80085de400(&local_18,&local_28,*(undefined4 *)(lVar12 + 0x78),6,0);
    *(ushort *)(lVar15 + (ulong)uVar4 + 0x10) = ~uVar9;
    *(undefined2 *)(lVar12 + 0x8e) = 0x10;
    *(undefined2 *)(lVar12 + 0x8c) = *(undefined2 *)(lVar12 + 0xb2);
    local_48._0_7_ = CONCAT16(6,(undefined6)local_48);
    uVar10 = FUN_ffffff80085ddc70(&local_28);
    if (!((uVar10 & 0x32) == 0 || param_8 != 0)) {
      param_8 = *(int *)(param_2 + 0x40);
    }
    local_50 = CONCAT44(local_50._4_4_,param_8);
    uVar11 = 0;
    if (*(int *)(lVar17 + 0x6e0) != 0) {
      uVar11 = *(undefined4 *)(param_2 + 0xa4);
    }
    local_48 = CONCAT44(local_48._4_4_,uVar11);
    local_8 = CONCAT26(*(undefined2 *)puVar13,
                       CONCAT24(*(undefined2 *)((long)puVar13 + 2),(undefined4)local_8));
    if ((param_1 == 0) || ((1 << (ulong)(*(byte *)(param_1 + 0x12) & 0x1f) & 0xffffefbfU) == 0)) {
      uVar11 = 0;
    }
    else {
      uVar11 = *(undefined4 *)(param_1 + 0x1c4);
    }
    local_30 = CONCAT44(uVar11,(undefined4)local_30);
    uVar14 = FUN_ffffff80085a2a80(uVar19,&local_50,0);
    if (uVar14 < 0xfffffffffffff001) {
      *(ulong *)(lVar12 + 0x58) = uVar14;
      FUN_ffffff80085a4060(uVar19,lVar12,&local_50,local_48 & 0xffffffff,0,param_10);
      puVar13 = (undefined8 *)sp_el0;
      *(int *)(puVar13 + 2) = *(int *)(puVar13 + 2) + 1;
      lVar18 = tpidr_el1;
      plVar1 = (long *)(*(long *)(lVar17 + 0x180) + 0x58 + lVar18);
      do {
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar8) {
          *plVar1 = *plVar1 + 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      iVar2 = *(int *)(puVar13 + 2);
      *(int *)(puVar13 + 2) = iVar2 + -1;
      if ((iVar2 + -1 == 0) && (((uint)*puVar13 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      if (param_9 != 0) {
        puVar13 = (undefined8 *)sp_el0;
        *(int *)(puVar13 + 2) = *(int *)(puVar13 + 2) + 1;
        lVar18 = tpidr_el1;
        plVar1 = (long *)(*(long *)(lVar17 + 0x180) + 0x70 + lVar18);
        do {
          cVar7 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar8) {
            *plVar1 = *plVar1 + 1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        iVar2 = *(int *)(puVar13 + 2);
        *(int *)(puVar13 + 2) = iVar2 + -1;
        if ((iVar2 + -1 == 0) && (((uint)*puVar13 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
      }
    }
    else {
      FUN_ffffff80084c9b70(lVar12);
    }
  }
  return;
}

