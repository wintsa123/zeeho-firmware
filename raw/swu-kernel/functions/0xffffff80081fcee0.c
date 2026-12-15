// 功能：功能未能确认；函数体调用了 FUN_ffffff800817a258、FUN_ffffff8008150a88。
// rea decompile_all
// name: FUN_ffffff80081fcee0
// address: 0xffffff80081fcee0
// body: available
// range: 0xffffff80081fcee0-0xffffff80081fd103 inclusive
// range: 0xffffff80081fd108-0xffffff80081fd14b inclusive
// range: 0xffffff80081fd150-0xffffff80081fd253 inclusive
// range: 0xffffff80081fd258-0xffffff80081fd2bb inclusive
// range: 0xffffff80081fd2c0-0xffffff80081fd343 inclusive
// range: 0xffffff80081fd348-0xffffff80081fd497 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort * FUN_ffffff80081fcee0(long param_1,undefined8 param_2)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  ushort uVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  ushort *puVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  uint uVar12;
  ushort *puVar13;
  long lVar14;
  uint uVar15;
  undefined8 uVar16;
  undefined4 local_8;
  undefined4 uStack_4;
  
  FUN_ffffff8008014090();
  lVar14 = *(long *)(param_1 + 0x458);
  puVar8 = (ushort *)FUN_ffffff800817a258(param_1,param_2);
  if (puVar8 == (ushort *)0x0) {
    return (ushort *)&DAT_fffffffffffffff4;
  }
  if (((uint)*(undefined8 *)(puVar8 + 0x4c) >> 3 & 1) == 0) {
    return puVar8;
  }
  lVar9 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1360,0x2400040,0x10a0);
  if (lVar9 == 0) {
    puVar13 = (ushort *)&DAT_fffffffffffffff4;
    iVar6 = -0xc;
    goto LAB_ffffff80081fcfa0;
  }
  local_8 = (undefined4)*(undefined8 *)(puVar8 + 0x1c);
  uStack_4 = 0;
  iVar6 = FUN_ffffff8008204a90(lVar14,&local_8,lVar9,0,0);
  if (iVar6 == 0) {
    *(uint *)(puVar8 + 6) = *(uint *)(puVar8 + 6) | 0x82;
    FUN_ffffff8008179510(puVar8,*(undefined4 *)(lVar9 + 0x5c));
    bVar3 = (byte)puVar8[0x122];
    *(undefined4 *)(puVar8 + 2) = *(undefined4 *)(lVar9 + 0x60);
    *(undefined4 *)(puVar8 + 4) = *(undefined4 *)(lVar9 + 100);
    *(undefined8 *)(puVar8 + 0x28) = *(undefined8 *)(lVar9 + 0x38);
    *(ulong *)(puVar8 + 0x2c) = (ulong)*(uint *)(lVar9 + 0x50);
    *(undefined8 *)(puVar8 + 0x30) = *(undefined8 *)(lVar9 + 0x48);
    *(ulong *)(puVar8 + 0x34) = (ulong)*(uint *)(lVar9 + 0x58);
    *(undefined8 *)(puVar8 + 0x38) = *(undefined8 *)(lVar9 + 0x40);
    *(ulong *)(puVar8 + 0x3c) = (ulong)*(uint *)(lVar9 + 0x54);
    uVar4 = *(ushort *)(lVar9 + 0x68);
    *puVar8 = uVar4;
    lVar11 = *(long *)(lVar9 + 0x30);
    *(long *)(puVar8 + 0x24) = lVar11;
    uVar1 = *(uint *)(lVar9 + 0x70);
    *(uint *)(puVar8 + 0x150) = uVar1;
    uVar15 = *(uint *)(lVar9 + 0x6c);
    *(uint *)(puVar8 + 0x144) = uVar15;
    uVar12 = uVar15 >> 5 & 1;
    uVar15 = *(byte *)(lVar9 + 0x84) & 3;
    bVar5 = (byte)(uVar15 << 3);
    *(byte *)(puVar8 + 0x122) = bVar3 & 0xe0 | bVar3 & 7 | bVar5;
    *(undefined8 *)(puVar8 + 0x114) = *(undefined8 *)(lVar9 + 0x28);
    iVar6 = *(int *)(lVar9 + 0x74);
    *(int *)(puVar8 + 0x11e) = iVar6;
    *(undefined4 *)(puVar8 + 0x11c) = *(undefined4 *)(lVar9 + 0x78);
    iVar2 = *(int *)(lVar9 + 0x80);
    *(byte *)(puVar8 + 0x122) = bVar3 & 0xe0 | bVar3 & 4 | bVar5 | bVar3 & 1 | (byte)(uVar12 << 1);
    *(int *)(puVar8 + 0x120) = iVar2;
    *(long *)(puVar8 + 0x13c) = lVar11;
    *(long *)(puVar8 + 0x140) = lVar11;
    if (*(long *)(lVar14 + 0xa58) < lVar11) {
      FUN_ffffff80082239b8(lVar14,s_inode_is_too_large___lld__ffffff800879dd00,lVar11);
      iVar7 = 1;
    }
    else if (uVar15 == 3) {
      FUN_ffffff80082239b8(lVar14,s_unknown_compression_type__d_ffffff800879dd20);
      iVar7 = 2;
    }
    else {
      iVar7 = 3;
      if ((((uint)(iVar6 + iVar2) < 0x10001) && (iVar7 = 4, uVar1 < 0x1001)) &&
         ((uVar12 == 0 || (iVar7 = 5, (uVar4 & 0xf000) == 0x8000)))) {
        if (uVar15 == 3) {
          lVar11 = sp_el0;
          FUN_ffffff80080fcfec
                    (&DAT_ffffff800879d660,s_ubifs_compr_present_ffffff80086b9480,0x72,
                     *(undefined4 *)(lVar11 + 0x408));
          FUN_ffffff8008271810();
          if (*(long *)(_DAT_ffffff8008abc530 + 0x28) == 0) {
            uVar16 = *(undefined8 *)(puVar8 + 0x1c);
            uVar15 = (byte)((byte)puVar8[0x122] >> 3) & 3;
            if (uVar15 == 3) {
              FUN_ffffff80080fcfec
                        (&DAT_ffffff800879d660,s_ubifs_compr_name_ffffff80086b9320,0x7e,
                         *(undefined4 *)(lVar11 + 0x408));
              FUN_ffffff8008271810();
            }
            goto LAB_ffffff80081fd3f8;
          }
        }
        else if (*(long *)(*(long *)(&DAT_ffffff8008abc518 + (long)(int)uVar15 * 8) + 0x28) == 0) {
          uVar16 = *(undefined8 *)(puVar8 + 0x1c);
LAB_ffffff80081fd3f8:
          FUN_ffffff8008223a40
                    (lVar14,s_inode__lu_uses___s__compression__ffffff800879dd40,uVar16,
                     *(undefined8 *)
                      (*(long *)(&DAT_ffffff8008abc518 + (long)(int)uVar15 * 8) + 0x20));
        }
        iVar7 = FUN_ffffff8008221f00(lVar14,puVar8);
        if (iVar7 == 0) {
          uVar4 = *puVar8 & 0xf000;
          if (uVar4 == 0x6000) {
LAB_ffffff80081fd348:
            lVar11 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x2400040,8,0);
            *(long *)(puVar8 + 0x154) = lVar11;
            if (lVar11 == 0) {
LAB_ffffff80081fd3c8:
              puVar13 = (ushort *)&DAT_fffffffffffffff4;
              iVar6 = -0xc;
              goto LAB_ffffff80081fcf98;
            }
            iVar6 = *(int *)(puVar8 + 0x150);
            if (iVar6 == 4) {
              uVar10 = (ulong)*(uint *)(lVar9 + 0xa0);
            }
            else {
              iVar7 = 0xd;
              if (iVar6 != 8) goto LAB_ffffff80081fd0cc;
              uVar10 = *(ulong *)(lVar9 + 0xa0);
            }
            FUN_ffffff8008270300(lVar11,lVar9 + 0xa0,(long)iVar6);
            *(undefined **)(puVar8 + 0x10) = &DAT_ffffff80086b8d80;
            FUN_ffffff8008179a90
                      (puVar8,*puVar8,
                       (uint)uVar10 >> 0xc & 0xfff00 | (uint)uVar10 & 0xff |
                       (int)(uVar10 >> 8) << 0x14);
LAB_ffffff80081fd234:
            FUN_ffffff8008151e68(lVar9);
            FUN_ffffff8008219408(puVar8);
            FUN_ffffff8008178bb0(puVar8);
            return puVar8;
          }
          if (uVar4 < 0x6001) {
            if (uVar4 == 0x2000) goto LAB_ffffff80081fd348;
            if (uVar4 != 0x4000) {
              if (uVar4 != 0x1000) goto LAB_ffffff80081fd270;
              goto LAB_ffffff80081fd278;
            }
            iVar6 = *(int *)(puVar8 + 0x150);
            *(undefined **)(puVar8 + 0x10) = &DAT_ffffff80086b9080;
            *(undefined **)(puVar8 + 0xa8) = &DAT_ffffff80086b9180;
            iVar7 = 0xb;
joined_r0xffffff80081fd2e0:
            if (iVar6 == 0) goto LAB_ffffff80081fd234;
          }
          else if (uVar4 == 0xa000) {
            *(undefined **)(puVar8 + 0x10) = &DAT_ffffff80086b8c80;
            if (*(int *)(puVar8 + 0x150) - 1U < 0x1000) {
              lVar11 = FUN_ffffff8008150d68((long)(*(int *)(puVar8 + 0x150) + 1),0x2400040);
              *(long *)(puVar8 + 0x154) = lVar11;
              if (lVar11 != 0) {
                FUN_ffffff8008270300(lVar11,lVar9 + 0xa0,(long)*(int *)(puVar8 + 0x150));
                *(undefined1 *)(*(long *)(puVar8 + 0x154) + (long)*(int *)(puVar8 + 0x150)) = 0;
                *(undefined8 *)(puVar8 + 0x104) = *(undefined8 *)(puVar8 + 0x154);
                goto LAB_ffffff80081fd234;
              }
              goto LAB_ffffff80081fd3c8;
            }
            iVar7 = 0xc;
          }
          else {
            if (uVar4 == 0xc000) {
LAB_ffffff80081fd278:
              *(undefined **)(puVar8 + 0x10) = &DAT_ffffff80086b8d80;
              FUN_ffffff8008179a90(puVar8,*puVar8,0);
              iVar6 = *(int *)(puVar8 + 0x150);
              iVar7 = 0xe;
              goto joined_r0xffffff80081fd2e0;
            }
            if (uVar4 == 0x8000) {
              *(undefined ***)(*(long *)(puVar8 + 0x18) + 0x68) = &PTR_LAB_ffffff80086b8e80;
              *(undefined **)(puVar8 + 0xa8) = &DAT_ffffff80086b8b70;
              *(undefined **)(puVar8 + 0x10) = &DAT_ffffff80086b8d80;
              if (((byte)puVar8[0x122] >> 1 & 1) == 0) {
                iVar6 = *(int *)(puVar8 + 0x150);
                iVar7 = 10;
                goto joined_r0xffffff80081fd2e0;
              }
              lVar11 = FUN_ffffff8008150d68((long)(*(int *)(puVar8 + 0x150) + 1),0x2400040);
              *(long *)(puVar8 + 0x154) = lVar11;
              if (lVar11 != 0) {
                FUN_ffffff8008270300(lVar11,lVar9 + 0xa0,(long)*(int *)(puVar8 + 0x150));
                *(undefined1 *)(*(long *)(puVar8 + 0x154) + (long)*(int *)(puVar8 + 0x150)) = 0;
                goto LAB_ffffff80081fd234;
              }
              goto LAB_ffffff80081fd3c8;
            }
LAB_ffffff80081fd270:
            iVar7 = 0xf;
          }
        }
      }
    }
LAB_ffffff80081fd0cc:
    puVar13 = (ushort *)0xffffffffffffffea;
    iVar6 = -0x16;
    FUN_ffffff80082239b8
              (lVar14,s_inode__lu_validation_failed__err_ffffff800879dd80,
               *(undefined8 *)(puVar8 + 0x1c),iVar7);
    FUN_ffffff800821f968(lVar14,lVar9);
    FUN_ffffff800821f680(lVar14,puVar8);
  }
  else {
    puVar13 = (ushort *)(long)iVar6;
  }
LAB_ffffff80081fcf98:
  FUN_ffffff8008151e68(lVar9);
LAB_ffffff80081fcfa0:
  FUN_ffffff80082239b8
            (lVar14,s_failed_to_read_inode__lu__error___ffffff800879dda8,
             *(undefined8 *)(puVar8 + 0x1c),iVar6);
  FUN_ffffff800817bc10(puVar8);
  return puVar13;
}

