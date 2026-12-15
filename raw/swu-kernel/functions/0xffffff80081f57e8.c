// 功能：功能未能确认；可见将 2 写入 lVar11 偏移 0x14 处的操作。
// rea decompile_all
// name: FUN_ffffff80081f57e8
// address: 0xffffff80081f57e8
// body: available
// range: 0xffffff80081f57e8-0xffffff80081f5cfb inclusive
// range: 0xffffff80081f5d00-0xffffff80081f5d0b inclusive
// range: 0xffffff80081f5d10-0xffffff80081f5d1b inclusive
// range: 0xffffff80081f5d20-0xffffff80081f5db3 inclusive
// range: 0xffffff80081f5db8-0xffffff80081f5f03 inclusive
// range: 0xffffff80081f5f08-0xffffff80081f5f33 inclusive
// range: 0xffffff80081f5f38-0xffffff80081f5f6b inclusive
// range: 0xffffff80081f5f70-0xffffff80081f5f9b inclusive
// range: 0xffffff80081f5fa0-0xffffff80081f6097 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80081f57e8
              (long param_1,long param_2,long param_3,long param_4,long param_5,undefined2 *param_6,
              int param_7)

{
  long lVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  bool bVar5;
  undefined1 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined2 *puVar10;
  long lVar11;
  code *pcVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  undefined8 uVar16;
  long local_48;
  int local_40;
  uint local_20;
  int local_1c;
  int local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  uint local_4;
  
  FUN_ffffff8008014090();
  puVar10 = *(undefined2 **)(param_3 + 0x30);
  lVar14 = *(long *)(param_5 + 0x30);
  if (lVar14 == 0) {
    bVar5 = false;
    if (*(int *)(param_2 + 0x2a0) == 0) goto LAB_ffffff80081f5850;
LAB_ffffff80081f5c14:
    lVar11 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_jnl_rename_ffffff80086b8938,0x441,
               *(undefined4 *)(lVar11 + 0x408));
    FUN_ffffff8008271810();
    if (*(int *)(param_4 + 0x2a0) == 0) goto LAB_ffffff80081f5858;
LAB_ffffff80081f5c44:
    lVar11 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_jnl_rename_ffffff80086b8938,0x442,
               *(undefined4 *)(lVar11 + 0x408));
    FUN_ffffff8008271810();
    if (*(int *)(param_2 + 0x248) != 1) goto LAB_ffffff80081f5864;
LAB_ffffff80081f5c78:
    lVar11 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_jnl_rename_ffffff80086b8938,0x443,
               *(undefined4 *)(lVar11 + 0x408));
    FUN_ffffff8008271810();
    if (*(int *)(param_4 + 0x248) != 1) goto LAB_ffffff80081f5870;
LAB_ffffff80081f5cac:
    lVar11 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_jnl_rename_ffffff80086b8938,0x444,
               *(undefined4 *)(lVar11 + 0x408));
    FUN_ffffff8008271810();
    local_14 = *(int *)(param_5 + 0x24) + 0x39;
    local_1c = *(int *)(param_3 + 0x24) + 0x39;
    if (lVar14 != 0) goto LAB_ffffff80081f588c;
LAB_ffffff80081f5cf0:
    local_40 = 0;
    local_20 = 0;
  }
  else {
    bVar5 = *(int *)(lVar14 + 0x40) == 0;
    if (*(int *)(param_2 + 0x2a0) != 0) goto LAB_ffffff80081f5c14;
LAB_ffffff80081f5850:
    if (*(int *)(param_4 + 0x2a0) != 0) goto LAB_ffffff80081f5c44;
LAB_ffffff80081f5858:
    if (*(int *)(param_2 + 0x248) == 1) goto LAB_ffffff80081f5c78;
LAB_ffffff80081f5864:
    if (*(int *)(param_4 + 0x248) == 1) goto LAB_ffffff80081f5cac;
LAB_ffffff80081f5870:
    local_14 = *(int *)(param_5 + 0x24) + 0x39;
    local_1c = *(int *)(param_3 + 0x24) + 0x39;
    if (lVar14 == 0) goto LAB_ffffff80081f5cf0;
LAB_ffffff80081f588c:
    if (*(int *)(lVar14 + 0x248) == 1) {
      lVar11 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_ubifs_jnl_rename_ffffff80086b8938,0x44a,
                 *(undefined4 *)(lVar11 + 0x408));
      FUN_ffffff8008271810();
    }
    local_48 = lVar14;
    if (bVar5) {
      local_40 = 0xa0;
      local_20 = 0xa0;
    }
    else {
      local_40 = *(int *)(lVar14 + 0x2a0) + 0xa0;
      local_20 = *(int *)(lVar14 + 0x2a0) + 0xa7U & 0xfffffff8;
    }
  }
  uVar2 = local_1c + 7U & 0xfffffff8;
  uVar9 = local_14 + 7U & 0xfffffff8;
  iVar13 = uVar9 + uVar2 + local_20;
  if (param_2 == param_4) {
    iVar13 = iVar13 + 0xa0;
  }
  else {
    iVar13 = iVar13 + 0x140;
  }
  lVar11 = FUN_ffffff8008150d68((long)iVar13,0x2408040);
  if (lVar11 == 0) {
    return -0xc;
  }
  iVar7 = FUN_ffffff80081f3fb8(param_1,1,iVar13);
  if (iVar7 != 0) goto LAB_ffffff80081f5bb0;
  uVar3 = *(undefined4 *)(param_5 + 0x24);
  pcVar12 = *(code **)(param_1 + 0x960);
  *(undefined1 *)(lVar11 + 0x14) = 2;
  uVar16 = *(undefined8 *)(param_4 + 0x38);
  uVar8 = (*pcVar12)(*(undefined8 *)(param_5 + 0x28),uVar3);
  if ((uVar8 & 0xe0000000) != 0) {
    lVar15 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_dent_key_init_flash_ffffff80086b8920,199,
               *(undefined4 *)(lVar15 + 0x408));
    FUN_ffffff8008271810();
  }
  *(int *)(lVar11 + 0x18) = (int)uVar16;
  *(uint *)(lVar11 + 0x1c) = uVar8 | 0x40000000;
  *(undefined8 *)(lVar11 + 0x20) = 0;
  lVar15 = lVar11 + (int)uVar9;
  *(undefined8 *)(lVar11 + 0x28) = *(undefined8 *)(puVar10 + 0x1c);
  uVar6 = FUN_ffffff80081f4480(*puVar10);
  uVar8 = *(uint *)(param_5 + 0x24);
  uVar16 = *(undefined8 *)(param_5 + 0x28);
  *(short *)(lVar11 + 0x32) = (short)uVar8;
  *(undefined1 *)(lVar11 + 0x31) = uVar6;
  FUN_ffffff8008270300(lVar11 + 0x38,uVar16,(ulong)uVar8);
  *(undefined1 *)(lVar11 + (ulong)uVar8 + 0x38) = 0;
  *(undefined1 *)(lVar11 + 0x30) = 0;
  *(undefined4 *)(lVar11 + 0x34) = 0;
  FUN_ffffff8008200580(param_1,lVar11,local_14,0);
  *(undefined1 *)(lVar15 + 0x14) = 2;
  uVar16 = *(undefined8 *)(param_2 + 0x38);
  uVar8 = (**(code **)(param_1 + 0x960))
                    (*(undefined8 *)(param_3 + 0x28),*(undefined4 *)(param_3 + 0x24));
  if ((uVar8 & 0xe0000000) != 0) {
    lVar1 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_dent_key_init_flash_ffffff80086b8920,199,
               *(undefined4 *)(lVar1 + 0x408));
    FUN_ffffff8008271810();
  }
  *(int *)(lVar15 + 0x18) = (int)uVar16;
  *(uint *)(lVar15 + 0x1c) = uVar8 | 0x40000000;
  *(undefined8 *)(lVar15 + 0x20) = 0;
  if (param_6 == (undefined2 *)0x0) {
    *(undefined1 *)(lVar15 + 0x31) = 0;
    *(undefined8 *)(lVar15 + 0x28) = 0;
  }
  else {
    uVar4 = *param_6;
    *(undefined8 *)(lVar15 + 0x28) = *(undefined8 *)(param_6 + 0x1c);
    uVar6 = FUN_ffffff80081f4480(uVar4);
    *(undefined1 *)(lVar15 + 0x31) = uVar6;
  }
  uVar16 = *(undefined8 *)(param_3 + 0x28);
  *(short *)(lVar15 + 0x32) = (short)*(undefined4 *)(param_3 + 0x24);
  FUN_ffffff8008270300(lVar15 + 0x38,uVar16);
  *(undefined1 *)(lVar15 + (ulong)*(uint *)(param_3 + 0x24) + 0x38) = 0;
  *(undefined1 *)(lVar15 + 0x30) = 0;
  *(undefined4 *)(lVar15 + 0x34) = 0;
  lVar1 = lVar15 + (int)uVar2;
  FUN_ffffff8008200580(param_1,lVar15,local_1c,0);
  lVar15 = lVar1;
  if (lVar14 != 0) {
    lVar15 = lVar1 + (int)local_20;
    FUN_ffffff80081f4360(param_1,lVar1,lVar14,0);
  }
  if (param_2 == param_4) {
    FUN_ffffff80081f4360(param_1,lVar15,param_2,1);
  }
  else {
    FUN_ffffff80081f4360(param_1,lVar15,param_2,0);
    FUN_ffffff80081f4360(param_1,lVar15 + 0xa0,param_4,1);
  }
  if (bVar5) {
    iVar7 = FUN_ffffff800820c320(param_1,*(undefined8 *)(lVar14 + 0x38));
    if (iVar7 == 0) {
      *(undefined8 *)(local_48 + 0x230) = *(undefined8 *)(param_1 + 0x2e8);
      goto LAB_ffffff80081f5ab4;
    }
    FUN_ffffff8008681908(*(long *)(param_1 + 0x368) + 0x108);
  }
  else {
LAB_ffffff80081f5ab4:
    iVar7 = FUN_ffffff80081f4550(param_1 + 0x368,lVar11,iVar13,&local_10,&local_c,param_7);
    if (iVar7 == 0) {
      if (param_7 == 0) {
        lVar15 = *(long *)(param_1 + 0x368) + 0xd8;
        FUN_ffffff8008201c30(lVar15,*(undefined8 *)(param_4 + 0x38));
        FUN_ffffff8008201c30(lVar15,*(undefined8 *)(param_2 + 0x38));
        if (lVar14 != 0) {
          FUN_ffffff8008201c30(*(long *)(param_1 + 0x368) + 0xd8,*(undefined8 *)(lVar14 + 0x38));
        }
      }
      FUN_ffffff8008681908(*(long *)(param_1 + 0x368) + 0x108);
      uVar16 = *(undefined8 *)(param_4 + 0x38);
      local_4 = (**(code **)(param_1 + 0x960))
                          (*(undefined8 *)(param_5 + 0x28),*(undefined4 *)(param_5 + 0x24));
      if ((local_4 & 0xe0000000) != 0) {
        lVar15 = sp_el0;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff800879d660,s_dent_key_init_ffffff80086b88a0,0xa4,
                   *(undefined4 *)(lVar15 + 0x408));
        FUN_ffffff8008271810();
      }
      local_4 = local_4 | 0x40000000;
      local_8 = (undefined4)uVar16;
      iVar7 = FUN_ffffff8008205b18(param_1,&local_8,local_10,local_c,local_14,param_5 + 0x20);
      if (iVar7 == 0) {
        local_c = local_c + uVar9;
        if (param_6 == (undefined2 *)0x0) {
          iVar7 = FUN_ffffff8008217418(param_1,local_10,0x80000001,local_1c,0,0);
          if (iVar7 == 0) {
            uVar16 = *(undefined8 *)(param_2 + 0x38);
            uVar9 = (**(code **)(param_1 + 0x960))
                              (*(undefined8 *)(param_3 + 0x28),*(undefined4 *)(param_3 + 0x24));
            if ((uVar9 & 0xe0000000) != 0) {
              lVar15 = sp_el0;
              FUN_ffffff80080fcfec
                        (&DAT_ffffff800879d660,s_dent_key_init_ffffff80086b88a0,0xa4,
                         *(undefined4 *)(lVar15 + 0x408));
              FUN_ffffff8008271810();
            }
            local_4 = uVar9 | 0x40000000;
            local_8 = (undefined4)uVar16;
            iVar7 = FUN_ffffff80082059d8(param_1,&local_8,param_3 + 0x20);
            if (iVar7 == 0) goto LAB_ffffff80081f5de0;
          }
        }
        else {
          uVar16 = *(undefined8 *)(param_2 + 0x38);
          uVar9 = (**(code **)(param_1 + 0x960))
                            (*(undefined8 *)(param_3 + 0x28),*(undefined4 *)(param_3 + 0x24));
          if ((uVar9 & 0xe0000000) != 0) {
            lVar15 = sp_el0;
            FUN_ffffff80080fcfec
                      (&DAT_ffffff800879d660,s_dent_key_init_ffffff80086b88a0,0xa4,
                       *(undefined4 *)(lVar15 + 0x408));
            FUN_ffffff8008271810();
          }
          local_4 = uVar9 | 0x40000000;
          local_8 = (undefined4)uVar16;
          iVar7 = FUN_ffffff8008205b18(param_1,&local_8,local_10,local_c,local_1c,param_3 + 0x20);
          if (iVar7 == 0) {
            FUN_ffffff800820c490(param_1,*(undefined8 *)(param_6 + 0x1c));
LAB_ffffff80081f5de0:
            local_c = uVar2 + local_c;
            if (lVar14 != 0) {
              local_8 = (undefined4)*(undefined8 *)(lVar14 + 0x38);
              local_4 = 0;
              iVar7 = FUN_ffffff80082054e0(param_1,&local_8,local_10,local_c,local_40);
              if (iVar7 != 0) goto LAB_ffffff80081f5b94;
              local_c = local_20 + local_c;
            }
            local_8 = (undefined4)*(undefined8 *)(param_2 + 0x38);
            local_4 = 0;
            iVar7 = FUN_ffffff80082054e0(param_1,&local_8,local_10,local_c,0xa0);
            if (iVar7 == 0) {
              if (param_2 == param_4) {
LAB_ffffff80081f5e80:
                FUN_ffffff8008071a08(param_1 + 0x398);
                if (lVar14 != 0) {
                  if ((*(byte *)(local_48 + 0x244) & 1) != 0) {
                    FUN_ffffff800820e178(param_1,local_48);
                  }
                  *(byte *)(local_48 + 0x244) = *(byte *)(local_48 + 0x244) & 0xfe;
                  FUN_ffffff8008683b40(local_48 + 0x270);
                  *(undefined8 *)(local_48 + 0x278) = *(undefined8 *)(local_48 + 0x280);
                  FUN_ffffff8008683fb8(local_48 + 0x270);
                }
                if ((*(byte *)(param_2 + 0x244) & 1) != 0) {
                  FUN_ffffff800820e178(param_1,param_2);
                }
                *(byte *)(param_2 + 0x244) = *(byte *)(param_2 + 0x244) & 0xfe;
                if (param_2 != param_4) {
                  if ((*(byte *)(param_4 + 0x244) & 1) != 0) {
                    FUN_ffffff800820e178(param_1,param_4);
                  }
                  *(byte *)(param_4 + 0x244) = *(byte *)(param_4 + 0x244) & 0xfe;
                }
                FUN_ffffff8008151e68(lVar11);
                return 0;
              }
              local_4 = 0;
              local_c = local_c + 0xa0;
              local_8 = (undefined4)*(undefined8 *)(param_4 + 0x38);
              iVar7 = FUN_ffffff80082054e0(param_1,&local_8,local_10,local_c,0xa0);
              if (iVar7 == 0) goto LAB_ffffff80081f5e80;
            }
          }
        }
      }
LAB_ffffff80081f5b94:
      FUN_ffffff80081ffbc8(param_1,iVar7);
    }
    else {
      FUN_ffffff8008681908(*(long *)(param_1 + 0x368) + 0x108);
      FUN_ffffff80081ffbc8(param_1,iVar7);
    }
    if (bVar5) {
      FUN_ffffff800820c490(param_1,*(undefined8 *)(lVar14 + 0x38));
    }
  }
  FUN_ffffff8008071a08(param_1 + 0x398);
LAB_ffffff80081f5bb0:
  FUN_ffffff8008151e68(lVar11);
  return iVar7;
}

