// 功能：功能未能确认；可见将 4 写入 lVar4 偏移 0xb4 处的操作。
// rea decompile_all
// name: FUN_ffffff80081f6098
// address: 0xffffff80081f6098
// body: available
// range: 0xffffff80081f6098-0xffffff80081f6253 inclusive
// range: 0xffffff80081f6258-0xffffff80081f6343 inclusive
// range: 0xffffff80081f6348-0xffffff80081f63f3 inclusive
// range: 0xffffff80081f63f8-0xffffff80081f64bb inclusive
// range: 0xffffff80081f64c0-0xffffff80081f64eb inclusive
// range: 0xffffff80081f64f0-0xffffff80081f6503 inclusive
// range: 0xffffff80081f6508-0xffffff80081f673b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80081f6098(long param_1,ushort *param_2,ulong param_3,ulong param_4)

{
  long lVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined8 uVar9;
  uint uVar10;
  int iVar11;
  ulong uVar12;
  uint local_24;
  undefined4 local_18;
  uint local_14;
  int local_10;
  uint uStack_c;
  int local_8;
  uint uStack_4;
  
  FUN_ffffff8008014090();
  if (((uint)*(undefined8 *)(*(long *)(param_2 + 0x14) + 0x50) >> 4 & 1) == 0) {
    uVar9 = *(undefined8 *)(param_2 + 0x1c);
    local_24 = *(uint *)(param_2 + 6) & 1;
    if (*(int *)(param_2 + 0x150) != 0) goto LAB_ffffff80081f62ac;
LAB_ffffff80081f60f8:
    if ((*param_2 & 0xf000) != 0x8000) goto LAB_ffffff80081f62e4;
LAB_ffffff80081f6108:
    iVar8 = *(int *)(param_2 + 0x124);
  }
  else {
    uVar9 = *(undefined8 *)(param_2 + 0x1c);
    local_24 = 1;
    if (*(int *)(param_2 + 0x150) == 0) goto LAB_ffffff80081f60f8;
LAB_ffffff80081f62ac:
    lVar4 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_jnl_truncate_ffffff80086b8950,0x52a,
               *(undefined4 *)(lVar4 + 0x408));
    FUN_ffffff8008271810();
    if ((*param_2 & 0xf000) == 0x8000) goto LAB_ffffff80081f6108;
LAB_ffffff80081f62e4:
    lVar4 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_jnl_truncate_ffffff80086b8950,0x52b,
               *(undefined4 *)(lVar4 + 0x408));
    FUN_ffffff8008271810();
    iVar8 = *(int *)(param_2 + 0x124);
  }
  if (iVar8 == 1) {
    lVar4 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_jnl_truncate_ffffff80086b8950,0x52c,
               *(undefined4 *)(lVar4 + 0x408));
    FUN_ffffff8008271810();
  }
  lVar4 = FUN_ffffff80081273f8(0x2138,0x2400040,2);
  if (lVar4 == 0) {
    return -0xc;
  }
  lVar1 = lVar4 + 0xa0;
  iVar8 = (int)uVar9;
  *(int *)(lVar4 + 0xb8) = iVar8;
  *(undefined1 *)(lVar4 + 0xb4) = 4;
  uVar7 = (uint)param_4;
  *(ulong *)(lVar4 + 200) = param_3;
  *(ulong *)(lVar4 + 0xd0) = param_4;
  *(undefined8 *)(lVar4 + 0xbc) = 0;
  *(undefined4 *)(lVar4 + 0xc4) = 0;
  uVar12 = (long)param_4 >> 0xc;
  uVar10 = (uint)uVar12;
  if ((param_4 & 0xfff) == 0) {
LAB_ffffff80081f6258:
    iVar3 = FUN_ffffff80081f3fb8(param_1,1,0xd8);
    if (iVar3 != 0) goto LAB_ffffff80081f6270;
    iVar11 = 0;
    FUN_ffffff80081f4360(param_1,lVar4,param_2,0);
    FUN_ffffff8008200580(param_1,lVar1,0x38,1);
    iVar6 = 0xd8;
  }
  else {
    if ((uVar12 & 0xe0000000) != 0) {
      lVar5 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_data_key_init_ffffff80086b8968,0x119,
                 *(undefined4 *)(lVar5 + 0x408));
      FUN_ffffff8008271810();
    }
    uStack_c = uVar10 | 0x20000000;
    local_10 = iVar8;
    iVar3 = FUN_ffffff8008204a90(param_1,&local_10,lVar4 + 0xd8,0,0);
    if (iVar3 == -2) goto LAB_ffffff80081f6258;
    if (iVar3 != 0) goto LAB_ffffff80081f6270;
    iVar6 = *(int *)(lVar4 + 0x100);
    if (0xfff < iVar6 - 1U) {
      FUN_ffffff80082239b8
                (param_1,s_bad_data_node__block__u__inode___ffffff800879d708,uVar12 & 0xffffffff,
                 *(undefined8 *)(param_2 + 0x1c));
      FUN_ffffff800821f968(param_1,lVar4 + 0xd8);
      goto LAB_ffffff80081f6270;
    }
    if (iVar6 <= (int)(uVar7 & 0xfff)) goto LAB_ffffff80081f6258;
    if (*(short *)(lVar4 + 0x104) == 0) {
      uVar7 = uVar7 & 0xfff;
      iVar6 = uVar7 + 0x108;
      *(uint *)(lVar4 + 0x100) = uVar7;
      iVar11 = uVar7 + 0x30;
      *(undefined2 *)(lVar4 + 0x106) = 0;
      iVar3 = FUN_ffffff80081f3fb8(param_1,1,iVar6);
      if (iVar3 != 0) goto LAB_ffffff80081f6270;
      FUN_ffffff80081f4360(param_1,lVar4,param_2,0);
      FUN_ffffff8008200580(param_1,lVar1,0x38,iVar11 == 0);
LAB_ffffff80081f622c:
      FUN_ffffff8008200580(param_1,lVar4 + 0xd8,iVar11,1);
    }
    else {
      local_8 = iVar6;
      lVar5 = FUN_ffffff8008150d68((long)(iVar6 << 1),0x2400040);
      if (lVar5 == 0) {
        iVar3 = -0xc;
        goto LAB_ffffff80081f6270;
      }
      local_14 = (uint)*(ushort *)(lVar4 + 0x104);
      iVar3 = FUN_ffffff80082112d8
                        (param_1,lVar4 + 0x108,*(int *)(lVar4 + 0xe8) + -0x30,lVar5,&local_8);
      if (iVar3 != 0) {
        FUN_ffffff8008151e68(lVar5);
        goto LAB_ffffff80081f6270;
      }
      FUN_ffffff80082111e0(param_1,lVar5,uVar7 & 0xfff,lVar4 + 0x108,&local_8,&local_14);
      if (0x1000 < local_8) {
        lVar2 = sp_el0;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff800879d660,s_recomp_data_node_ffffff80086b8978,0x504,
                   *(undefined4 *)(lVar2 + 0x408));
        FUN_ffffff8008271810();
      }
      iVar6 = local_8;
      iVar11 = local_8 + 0x30;
      *(uint *)(lVar4 + 0x100) = uVar7 & 0xfff;
      *(short *)(lVar4 + 0x104) = (short)local_14;
      FUN_ffffff8008151e68(lVar5);
      *(undefined2 *)(lVar4 + 0x106) = 0;
      iVar6 = iVar6 + 0x108;
      iVar3 = FUN_ffffff80081f3fb8(param_1,1,iVar6);
      if (iVar3 != 0) goto LAB_ffffff80081f6270;
      FUN_ffffff80081f4360(param_1,lVar4,param_2,0);
      FUN_ffffff8008200580(param_1,lVar1,0x38,iVar11 == 0);
      if (iVar11 != 0) goto LAB_ffffff80081f622c;
    }
  }
  iVar3 = FUN_ffffff80081f4550(param_1 + 0x368,lVar4,iVar6,&local_18,&local_14,local_24);
  if (iVar3 == 0) {
    if (local_24 == 0) {
      FUN_ffffff8008201c30(*(long *)(param_1 + 0x368) + 0xd8,uVar9);
    }
    FUN_ffffff8008681908(*(long *)(param_1 + 0x368) + 0x108);
    if ((iVar11 == 0) ||
       (iVar3 = FUN_ffffff80082054e0(param_1,&local_10,local_18,local_14 + 0xd8,iVar11), iVar3 == 0)
       ) {
      uStack_c = 0;
      local_10 = iVar8;
      iVar3 = FUN_ffffff80082054e0(param_1,&local_10,local_18,local_14,0xa0);
      if ((iVar3 == 0) &&
         (iVar3 = FUN_ffffff8008217418(param_1,local_18,0x80000001,0x38,0,0), iVar3 == 0)) {
        if ((param_4 & 0xfff) != 0) {
          uVar10 = uVar10 + 1;
        }
        if ((uVar10 & 0xe0000000) != 0) {
          lVar1 = sp_el0;
          FUN_ffffff80080fcfec
                    (&DAT_ffffff800879d660,s_data_key_init_ffffff80086b8968,0x119,
                     *(undefined4 *)(lVar1 + 0x408));
          FUN_ffffff8008271810();
        }
        uStack_c = uVar10 | 0x20000000;
        uVar7 = (int)((long)param_3 >> 0xc) - (uint)((param_3 & 0xfff) == 0);
        local_10 = iVar8;
        if ((uVar7 & 0xe0000000) != 0) {
          lVar1 = sp_el0;
          FUN_ffffff80080fcfec
                    (&DAT_ffffff800879d660,s_data_key_init_ffffff80086b8968,0x119,
                     *(undefined4 *)(lVar1 + 0x408));
          FUN_ffffff8008271810();
        }
        uStack_4 = uVar7 | 0x20000000;
        local_8 = iVar8;
        iVar3 = FUN_ffffff8008205d20(param_1,&local_10,&local_8);
        if (iVar3 == 0) {
          FUN_ffffff8008071a08(param_1 + 0x398);
          FUN_ffffff8008683b40(param_2 + 0x138);
          *(undefined8 *)(param_2 + 0x13c) = *(undefined8 *)(param_2 + 0x140);
          FUN_ffffff8008683fb8(param_2 + 0x138);
          if ((param_2[0x122] & 1) != 0) {
            FUN_ffffff800820e178(param_1,param_2);
          }
          *(byte *)(param_2 + 0x122) = (byte)param_2[0x122] & 0xfe;
          FUN_ffffff8008151e68(lVar4);
          return 0;
        }
      }
    }
  }
  else {
    FUN_ffffff8008681908(*(long *)(param_1 + 0x368) + 0x108);
  }
  FUN_ffffff80081ffbc8(param_1,iVar3);
  FUN_ffffff8008071a08(param_1 + 0x398);
LAB_ffffff80081f6270:
  FUN_ffffff8008151e68(lVar4);
  return iVar3;
}

