// 功能：功能未能确认；可见对 SUB84、Hint_Prefetch 的调用。
// rea decompile_all
// name: FUN_ffffff80085e9a20
// address: 0xffffff80085e9a20
// body: available
// range: 0xffffff80085e9a20-0xffffff80085e9c4b inclusive
// range: 0xffffff80085e9c50-0xffffff80085e9c6b inclusive
// range: 0xffffff80085e9c70-0xffffff80085e9c7b inclusive
// range: 0xffffff80085e9c80-0xffffff80085e9c8b inclusive
// range: 0xffffff80085e9c90-0xffffff80085e9cc3 inclusive
// range: 0xffffff80085e9cc8-0xffffff80085e9cf3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80085e9a20(long param_1,undefined8 param_2,long param_3,long param_4)

{
  int *piVar1;
  long lVar2;
  char cVar3;
  undefined2 uVar4;
  bool bVar5;
  long lVar6;
  short sVar7;
  int iVar8;
  undefined2 *puVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  int local_54 [3];
  undefined4 local_48;
  undefined4 uStack_44;
  ulong local_38;
  undefined8 uStack_30;
  ulong local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  uVar13 = *(undefined8 *)(param_1 + 0x30);
  lVar11 = *(long *)(param_4 + 0x20);
  lVar2 = *(long *)(param_4 + 0x28);
  iVar10 = -0x16;
  if (lVar11 != 0 && lVar2 != 0) {
    iVar8 = FUN_ffffff80085e99c8(lVar11,lVar2);
    iVar10 = -0x16;
    if (((iVar8 != 0) && (lVar12 = *(long *)(param_4 + 0x88), lVar12 != 0)) &&
       ((byte)(*(char *)(lVar12 + 6) - 1U) < 3)) {
      local_38 = 0;
      uStack_30 = 0;
      local_28 = 0;
      uStack_20 = 0;
      local_8 = 0;
      sVar7 = *(short *)(lVar11 + 8);
      if (sVar7 == 2) {
        local_28 = (ulong)*(uint *)(lVar11 + 0xc);
      }
      else if (sVar7 == 10) {
        local_28 = *(ulong *)(lVar11 + 0x10);
        uStack_20 = *(undefined8 *)(lVar11 + 0x18);
      }
      else {
        sVar7 = 0;
      }
      local_18 = (ulong)*(ushort *)(lVar11 + 10) << 0x20;
      if (*(ushort *)(lVar11 + 10) != 0) {
        local_18 = CONCAT26(0xffff,(undefined6)local_18);
      }
      lVar6 = local_18;
      if (*(short *)(lVar2 + 8) == 2) {
        local_38 = (ulong)*(uint *)(lVar2 + 0xc);
      }
      else if (*(short *)(lVar2 + 8) == 10) {
        local_38 = *(ulong *)(lVar2 + 0x10);
        uStack_30 = *(undefined8 *)(lVar2 + 0x18);
      }
      local_10._0_3_ = CONCAT12(*(undefined1 *)(lVar2 + 5),sVar7);
      cVar3 = *(char *)(lVar2 + 4);
      if (cVar3 == -1) {
        cVar3 = '\0';
      }
      local_10 = (ulong)CONCAT14(cVar3,CONCAT13(*(undefined1 *)(lVar11 + 5),(undefined3)local_10));
      sVar7 = *(short *)(lVar2 + 10);
      local_18 = CONCAT62(local_18._2_6_,sVar7);
      if (sVar7 == 0) {
        lVar11 = *(long *)(param_4 + 0xb8);
      }
      else {
        lVar11 = *(long *)(param_4 + 0xb8);
        local_18._4_4_ = SUB84(lVar6,4);
        local_18._0_4_ = CONCAT22(0xffff,sVar7);
      }
      if (lVar11 != 0) {
        puVar9 = (undefined2 *)FUN_ffffff8008150d68((ulong)*(ushort *)(lVar11 + 6) + 8,0x24000c0);
        if (puVar9 == (undefined2 *)0x0) {
          return -0xc;
        }
        *puVar9 = (short)((ulong)*(ushort *)(lVar11 + 6) + 0xf >> 3);
        puVar9[1] = *(undefined2 *)(lVar11 + 2);
        *(undefined1 *)((long)puVar9 + 5) = *(undefined1 *)(lVar11 + 5);
        *(undefined1 *)(puVar9 + 2) = *(undefined1 *)(lVar11 + 4);
        uVar4 = *(undefined2 *)(lVar11 + 6);
        puVar9[3] = uVar4;
        FUN_ffffff8008270300(puVar9 + 4,lVar11 + 8,uVar4);
        local_54[0] = 0;
        FUN_ffffff8008151e68(puVar9);
        if (local_54[0] != 0) {
          return local_54[0];
        }
      }
      lVar11 = FUN_ffffff800858ed18(uVar13,0,0,0,*(byte *)(lVar12 + 6) - 1,&local_38,0,1,local_54);
      if (lVar11 == 0) {
        iVar10 = -2;
      }
      else {
        if (local_54[0] == 0) {
          local_54[2] = *(undefined4 *)(param_3 + 8);
          local_48 = *(undefined4 *)(param_3 + 0xc);
          local_54[1] = 0;
          uStack_44 = 0x14;
          FUN_ffffff8008593718(lVar11,*(byte *)(lVar12 + 6) - 1,local_54 + 1);
        }
        piVar1 = (int *)(lVar11 + 0x2c);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          iVar10 = *piVar1;
          cVar3 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar5) {
            *piVar1 = iVar10 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar10 + -1 == 0) {
          FUN_ffffff800858e680(lVar11);
        }
        iVar10 = local_54[0];
        if (local_54[0] == 0) {
          FUN_ffffff800858e1c0(uVar13);
          return local_54[0];
        }
      }
    }
  }
  return iVar10;
}

