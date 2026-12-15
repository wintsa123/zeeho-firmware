// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80085d5818
// address: 0xffffff80085d5818
// body: available
// range: 0xffffff80085d5818-0xffffff80085d5a2b inclusive
// range: 0xffffff80085d5a30-0xffffff80085d5a4b inclusive
// range: 0xffffff80085d5a50-0xffffff80085d5a93 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff80085d5818
               (undefined8 param_1,undefined8 param_2,undefined8 *param_3,long param_4,int param_5,
               int *param_6)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  byte bVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  bool bVar7;
  ushort uVar8;
  int iVar9;
  long lVar10;
  undefined8 *puVar11;
  ulong uVar12;
  undefined8 uVar13;
  long lVar14;
  ulong uVar15;
  undefined1 auStack_c0 [8];
  undefined1 auStack_b8 [8];
  long local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [56];
  long local_20;
  ulong uStack_18;
  
  iVar9 = param_5 + -0x20;
  FUN_ffffff8008014090();
  if (0x10000 < iVar9) {
    iVar9 = -0x16;
    lVar10 = 0;
    goto LAB_ffffff80085d58fc;
  }
  lVar10 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x68);
  if (lVar10 != 0) {
    if (iVar9 < 1) {
LAB_ffffff80085d59ac:
      uVar5 = *(undefined2 *)(param_3 + 3);
      uVar6 = *(undefined2 *)((long)param_3 + 0x1a);
      *(undefined8 *)(lVar10 + 0x58) = DAT_ffffff80089b6a80;
      *(undefined8 *)(lVar10 + 0x60) = param_1;
      iVar9 = FUN_ffffff80085d56d0(lVar10,uVar6,uVar5);
      if (iVar9 != 0) goto LAB_ffffff80085d58fc;
      *(undefined1 *)(lVar10 + 0x40) = *(undefined1 *)((long)param_3 + 0x15);
      uVar8 = FUN_ffffff80085ddc70(param_3);
      if ((uVar8 & 0x1000) == 0 && uVar8 != 0) {
        bVar4 = *(byte *)(lVar10 + 0x40);
        uVar13 = param_3[1];
        *(undefined8 *)(lVar10 + 0x10) = *param_3;
        *(undefined8 *)(lVar10 + 0x18) = uVar13;
        *(undefined4 *)(lVar10 + 0xc) = 1;
        if (bVar4 == 2) {
          uVar13 = sp_el0;
          uVar13 = FUN_ffffff800803ff78(uVar13,0);
          *(undefined8 *)(lVar10 + 0x48) = uVar13;
          return lVar10;
        }
        if (bVar4 < 3) {
          if (bVar4 == 1) {
            return lVar10;
          }
        }
        else {
          if (bVar4 == 3) {
            lVar14 = sp_el0;
            *(undefined4 *)(lVar10 + 0x48) = *(undefined4 *)(*(long *)(lVar14 + 0x5c0) + 0x14);
            return lVar10;
          }
          if (bVar4 == 0xff) {
            return lVar10;
          }
        }
      }
LAB_ffffff80085d5a38:
      iVar9 = -0x16;
      goto LAB_ffffff80085d58fc;
    }
    uVar15 = (ulong)iVar9;
    puVar11 = (undefined8 *)FUN_ffffff8008150d68(uVar15 + 0x40,0x24000c0);
    *(undefined8 **)(lVar10 + 0x20) = puVar11;
    if (puVar11 != (undefined8 *)0x0) {
      *puVar11 = 0;
      puVar11[1] = 0;
      uVar1 = param_4 + 0x20;
      *(int *)((long)puVar11 + 4) = param_5 + 0x20;
      puVar11[2] = 0;
      puVar11[3] = 0;
      puVar11[4] = 0;
      puVar11[5] = 0;
      puVar11[6] = 0;
      puVar11[7] = 0;
      lVar14 = sp_el0;
      bVar7 = CARRY8(uVar1,uVar15);
      uVar2 = uVar1 + uVar15;
      uVar3 = 0;
      if (!bVar7 || uVar2 == 0) {
        uVar3 = *(ulong *)(lVar14 + 8);
      }
      if (bVar7) {
        uVar2 = 0xffffffffffffffff;
      }
      lVar14 = 0;
      uVar12 = uVar15;
      if (!CARRY8(uVar2,~uVar3) && !CARRY8(uVar2 + ~uVar3,(ulong)bVar7) || uVar2 == uVar3 + !bVar7)
      {
        uVar12 = FUN_ffffff800826f680(puVar11 + 8,uVar1,uVar15);
        if (uVar12 == 0) {
          local_b0 = *(long *)(lVar10 + 0x20);
          local_20 = local_b0 + 0x40;
          local_a8 = 0;
          uStack_a0 = 0;
          local_98 = 0;
          uStack_90 = 0;
          local_88 = 0;
          uStack_80 = 0;
          local_78 = 0;
          uStack_70 = 0;
          local_68 = 0;
          uStack_60 = 0;
          uStack_18 = uVar15;
          iVar9 = FUN_ffffff80085d3098(param_1,param_2,auStack_58,&local_a8,auStack_b8,auStack_c0);
          if (iVar9 != 0) goto LAB_ffffff80085d58fc;
          if (*(short *)(*(long *)(lVar10 + 0x20) + 8) == 0) {
            if (*(short *)(*(long *)(lVar10 + 0x20) + 10) == 0) {
              FUN_ffffff8008151e68();
              *(undefined8 *)(lVar10 + 0x20) = 0;
            }
            goto LAB_ffffff80085d59ac;
          }
          goto LAB_ffffff80085d5a38;
        }
        lVar14 = uVar15 - uVar12;
      }
      iVar9 = -0xe;
      FUN_ffffff8008270600((long)(puVar11 + 8) + lVar14,0,uVar12);
      goto LAB_ffffff80085d58fc;
    }
  }
  iVar9 = -0xc;
LAB_ffffff80085d58fc:
  FUN_ffffff80085d4fa8(lVar10);
  *param_6 = iVar9;
  return 0;
}

