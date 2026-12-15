// 功能：功能未能确认；可见将 2 写入 lVar8 偏移 0x14 处的操作。
// rea decompile_all
// name: FUN_ffffff80081f4600
// address: 0xffffff80081f4600
// body: available
// range: 0xffffff80081f4600-0xffffff80081f48cb inclusive
// range: 0xffffff80081f48d0-0xffffff80081f4993 inclusive
// range: 0xffffff80081f4998-0xffffff80081f4a7b inclusive
// range: 0xffffff80081f4a80-0xffffff80081f4b03 inclusive
// range: 0xffffff80081f4b08-0xffffff80081f4bf3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80081f4600
              (long param_1,long param_2,long param_3,undefined2 *param_4,int param_5,int param_6)

{
  long lVar1;
  undefined4 uVar2;
  uint uVar3;
  bool bVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  uint uVar11;
  uint uVar10;
  int iVar12;
  int local_30;
  uint local_24;
  undefined4 local_18;
  int iStack_14;
  undefined4 local_10;
  uint uStack_c;
  undefined4 local_8;
  undefined4 uStack_4;
  
  FUN_ffffff8008014090();
  if ((*(ulong *)(*(long *)(param_2 + 0x28) + 0x50) & 0x90) == 0) {
    bVar4 = (*(uint *)(param_2 + 0xc) & 0x41) != 0;
    uVar10 = (uint)bVar4;
    uVar11 = (uint)bVar4;
  }
  else {
    uVar10 = 1;
    uVar11 = 1;
  }
  if ((param_5 == 0) || (*(int *)(param_4 + 0x20) != 0)) {
    if (*(int *)(param_2 + 0x248) == 1) {
      lVar8 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_ubifs_jnl_update_ffffff80086b88c0,0x22c,
                 *(undefined4 *)(lVar8 + 0x408));
      FUN_ffffff8008271810();
    }
    uVar10 = 1;
    local_30 = *(int *)(param_4 + 0x150) + 0xa0;
    iVar12 = *(int *)(param_3 + 4) + 0x39;
    if (((uint)*(undefined8 *)(*(long *)(param_4 + 0x14) + 0x50) >> 4 & 1) == 0) {
      uVar10 = uVar11 | *(uint *)(param_4 + 6) & 1;
    }
    local_24 = *(int *)(param_4 + 0x150) + 0xa7U & 0xfffffff8;
    bVar4 = false;
  }
  else if (*(int *)(param_2 + 0x248) == 1) {
    lVar8 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_jnl_update_ffffff80086b88c0,0x22c,
               *(undefined4 *)(lVar8 + 0x408));
    FUN_ffffff8008271810();
    iVar12 = *(int *)(param_3 + 4) + 0x39;
    local_30 = 0xa0;
    local_24 = 0xa0;
    bVar4 = true;
  }
  else {
    local_30 = 0xa0;
    iVar12 = *(int *)(param_3 + 4) + 0x39;
    bVar4 = true;
    local_24 = 0xa0;
  }
  uVar11 = iVar12 + 7U & 0xfffffff8;
  iVar7 = uVar11 + local_24 + 0xa0 + *(int *)(param_2 + 0x2a0);
  lVar8 = FUN_ffffff8008150d68((long)iVar7,0x2408040);
  if (lVar8 == 0) {
    return -0xc;
  }
  iVar6 = FUN_ffffff80081f3fb8(param_1,1,iVar7);
  if (iVar6 != 0) {
LAB_ffffff80081f4964:
    FUN_ffffff8008151e68(lVar8);
    return iVar6;
  }
  if (param_6 == 0) {
    uVar9 = *(undefined8 *)(param_2 + 0x38);
    uVar2 = *(undefined4 *)(param_3 + 4);
    *(undefined1 *)(lVar8 + 0x14) = 2;
    uStack_c = (**(code **)(param_1 + 0x960))(*(undefined8 *)(param_3 + 8),uVar2);
    if ((uStack_c & 0xe0000000) != 0) {
      lVar1 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_dent_key_init_ffffff80086b88a0,0xa4,
                 *(undefined4 *)(lVar1 + 0x408));
      FUN_ffffff8008271810();
    }
    uStack_c = uStack_c | 0x40000000;
    local_10 = (undefined4)uVar9;
  }
  else {
    uVar9 = *(undefined8 *)(param_2 + 0x38);
    uVar2 = *(undefined4 *)(param_3 + 4);
    *(undefined1 *)(lVar8 + 0x14) = 3;
    uStack_c = (**(code **)(param_1 + 0x960))(*(undefined8 *)(param_3 + 8),uVar2);
    if ((uStack_c & 0xe0000000) != 0) {
      lVar1 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_xent_key_init_ffffff80086b88b0,0xe8,
                 *(undefined4 *)(lVar1 + 0x408));
      FUN_ffffff8008271810();
    }
    uStack_c = uStack_c | 0x60000000;
    local_10 = (undefined4)uVar9;
  }
  *(undefined4 *)(lVar8 + 0x18) = local_10;
  *(uint *)(lVar8 + 0x1c) = uStack_c;
  uVar9 = 0;
  *(undefined8 *)(lVar8 + 0x20) = 0;
  if (param_5 == 0) {
    uVar9 = *(undefined8 *)(param_4 + 0x1c);
  }
  *(undefined8 *)(lVar8 + 0x28) = uVar9;
  uVar5 = FUN_ffffff80081f4480(*param_4);
  *(undefined1 *)(lVar8 + 0x31) = uVar5;
  uVar3 = *(uint *)(param_3 + 4);
  uVar9 = *(undefined8 *)(param_3 + 8);
  *(short *)(lVar8 + 0x32) = (short)uVar3;
  FUN_ffffff8008270300(lVar8 + 0x38,uVar9,(ulong)uVar3);
  *(undefined1 *)(lVar8 + (ulong)uVar3 + 0x38) = 0;
  *(undefined1 *)(lVar8 + 0x30) = 0;
  *(undefined4 *)(lVar8 + 0x34) = 0;
  FUN_ffffff8008200580(param_1,lVar8,iVar12,0);
  FUN_ffffff80081f4360(param_1,lVar8 + (int)uVar11,param_4,0);
  FUN_ffffff80081f4360(param_1,lVar8 + (int)uVar11 + (long)(int)local_24,param_2,1);
  if (bVar4) {
    iVar6 = FUN_ffffff800820c320(param_1,*(undefined8 *)(param_4 + 0x1c));
    if (iVar6 != 0) {
      FUN_ffffff8008681908(*(long *)(param_1 + 0x368) + 0x108);
      FUN_ffffff8008071a08(param_1 + 0x398);
      goto LAB_ffffff80081f4964;
    }
    *(undefined8 *)(param_4 + 0x118) = *(undefined8 *)(param_1 + 0x2e8);
  }
  iVar7 = FUN_ffffff80081f4550(param_1 + 0x368,lVar8,iVar7,&local_18,&iStack_14,uVar10);
  if (iVar7 != 0) {
    FUN_ffffff8008681908(*(long *)(param_1 + 0x368) + 0x108);
    FUN_ffffff8008151e68(lVar8);
    FUN_ffffff80081ffbc8(param_1,iVar7);
    goto joined_r0xffffff80081f4acc;
  }
  if (uVar10 == 0) {
    lVar1 = *(long *)(param_1 + 0x368) + 0xd8;
    FUN_ffffff8008201c30(lVar1,*(undefined8 *)(param_4 + 0x1c));
    FUN_ffffff8008201c30(lVar1,*(undefined8 *)(param_2 + 0x38));
  }
  FUN_ffffff8008681908(*(long *)(param_1 + 0x368) + 0x108);
  FUN_ffffff8008151e68(lVar8);
  if (param_5 == 0) {
    iVar7 = FUN_ffffff8008205b18(param_1,&local_10,local_18,iStack_14,iVar12,param_3);
joined_r0xffffff80081f49b4:
    if (iVar7 == 0) {
      local_8 = (undefined4)*(undefined8 *)(param_4 + 0x1c);
      uStack_4 = 0;
      iVar7 = FUN_ffffff80082054e0(param_1,&local_8,local_18,uVar11 + iStack_14,local_30);
      if (iVar7 == 0) {
        local_8 = (undefined4)*(undefined8 *)(param_2 + 0x38);
        uStack_4 = 0;
        iVar7 = FUN_ffffff80082054e0
                          (param_1,&local_8,local_18,uVar11 + iStack_14 + local_24,
                           *(int *)(param_2 + 0x2a0) + 0xa0);
        if (iVar7 == 0) {
          FUN_ffffff8008071a08(param_1 + 0x398);
          FUN_ffffff8008683b40(param_4 + 0x138);
          *(undefined8 *)(param_4 + 0x13c) = *(undefined8 *)(param_4 + 0x140);
          FUN_ffffff8008683fb8(param_4 + 0x138);
          if (param_6 != 0) {
            FUN_ffffff8008683b40(param_2 + 0x270);
            *(undefined8 *)(param_2 + 0x278) = *(undefined8 *)(param_2 + 0x280);
            FUN_ffffff8008683fb8(param_2 + 0x270);
          }
          if ((*(byte *)(param_4 + 0x122) & 1) != 0) {
            FUN_ffffff800820e178(param_1,param_4);
          }
          *(byte *)(param_4 + 0x122) = *(byte *)(param_4 + 0x122) & 0xfe;
          if ((*(byte *)(param_2 + 0x244) & 1) != 0) {
            FUN_ffffff800820e178(param_1,param_2);
          }
          *(byte *)(param_2 + 0x244) = *(byte *)(param_2 + 0x244) & 0xfe;
          return 0;
        }
      }
    }
  }
  else {
    iVar7 = FUN_ffffff80082059d8(param_1,&local_10,param_3);
    if (iVar7 == 0) {
      iVar7 = FUN_ffffff8008217418(param_1,local_18,0x80000001,iVar12,0,0);
      goto joined_r0xffffff80081f49b4;
    }
  }
  FUN_ffffff80081ffbc8(param_1,iVar7);
joined_r0xffffff80081f4acc:
  if (bVar4) {
    FUN_ffffff800820c490(param_1,*(undefined8 *)(param_4 + 0x1c));
  }
  FUN_ffffff8008071a08(param_1 + 0x398);
  return iVar7;
}

