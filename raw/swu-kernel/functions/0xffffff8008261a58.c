// 功能：功能未能确认；可见将 0 写入 puVar6 偏移 2 处的操作。
// rea decompile_all
// name: FUN_ffffff8008261a58
// address: 0xffffff8008261a58
// body: available
// range: 0xffffff8008261a58-0xffffff8008261b03 inclusive
// range: 0xffffff8008261b08-0xffffff8008261cb3 inclusive
// range: 0xffffff8008261cb8-0xffffff8008261cd3 inclusive
// range: 0xffffff8008261cd8-0xffffff8008261deb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong * FUN_ffffff8008261a58
                  (long param_1,int param_2,ulong param_3,ulong param_4,uint param_5,long param_6)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  ulong *puVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  ulong *puVar10;
  ulong *puVar11;
  long lVar12;
  undefined4 local_4;
  
  FUN_ffffff8008014090();
  local_4 = 0;
  iVar5 = FUN_ffffff800825f5c0(param_1,param_2);
  if (iVar5 != 0) {
    return (ulong *)(long)iVar5;
  }
  lVar12 = *(long *)(param_1 + 0x40);
  if ((*(long *)(lVar12 + ((long)param_2 + 4) * 8) != 0) ||
     (puVar6 = (ulong *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1348,0x24080c0,0x350),
     puVar6 == (ulong *)0x0)) {
    return (ulong *)0xfffffffffffffff0;
  }
  uVar7 = FUN_ffffff8008125258(0x50,8);
  puVar6[0x60] = uVar7;
  if (uVar7 == 0) {
    puVar11 = (ulong *)&DAT_fffffffffffffff4;
    goto LAB_ffffff8008261cec;
  }
  lVar9 = *(long *)(param_1 + 0x3a0);
  *puVar6 = param_3;
  *(undefined4 *)(puVar6 + 2) = 0;
  uVar2 = *(uint *)(lVar9 + 0x5e4);
  if (*(uint *)(lVar9 + 0x5e4) < *(uint *)(lVar9 + 0x5ec)) {
    uVar2 = *(uint *)(lVar9 + 0x5ec);
  }
  uVar3 = uVar2 >> 9;
  iVar5 = 0;
  if ((ulong)uVar3 != 0) {
    iVar5 = (int)(param_3 / uVar3);
  }
  uVar3 = uVar2 + *(int *)(lVar9 + 0x5e8) + ((int)param_3 - iVar5 * uVar3) * -0x200;
  uVar4 = 0;
  if (uVar2 != 0) {
    uVar4 = uVar3 / uVar2;
  }
  puVar6[3] = (long)(int)(uVar3 - uVar4 * uVar2);
  iVar5 = 0;
  if (*(int *)(lVar9 + 0x5f4) != 0) {
    uVar2 = *(uint *)(lVar9 + 0x600) >> 9;
    iVar5 = 0;
    if (uVar2 != 0) {
      iVar5 = 0;
      if ((ulong)uVar2 != 0) {
        iVar5 = (int)(param_3 / uVar2);
      }
      uVar3 = (uVar2 + (*(uint *)(lVar9 + 0x604) >> 9)) - ((int)param_3 - iVar5 * uVar2);
      uVar4 = 0;
      if (uVar2 != 0) {
        uVar4 = uVar3 / uVar2;
      }
      iVar5 = (uVar3 - uVar4 * uVar2) * 0x200;
    }
  }
  *(int *)(puVar6 + 4) = iVar5;
  uVar1 = *(undefined4 *)(param_1 + 0x328);
  puVar6[1] = param_4;
  *(int *)((long)puVar6 + 0x2e4) = param_2;
  *(undefined4 *)(puVar6 + 0x5c) = uVar1;
  if (param_6 == 0) {
LAB_ffffff8008261c04:
    lVar9 = *(long *)(param_1 + 0xc0);
    if (lVar9 == 0) {
      lVar9 = *(long *)(param_1 + 0x80);
    }
    puVar11 = puVar6 + 5;
    lVar8 = FUN_ffffff8008270990(lVar9);
    if (*(byte *)(lVar9 + lVar8 + -1) - 0x30 < 10) {
      FUN_ffffff80083701e0(puVar11,s__sp_d_ffffff80087a49a8,lVar9,param_2);
    }
    else {
      FUN_ffffff80083701e0(puVar11,&DAT_ffffff800879b128,lVar9,param_2);
    }
    FUN_ffffff8008370138(puVar11);
    puVar6[0x10] = (ulong)&PTR_PTR_ffffff80089f09d8;
    puVar6[0x55] = (ulong)&PTR_PTR_ffffff80089f06e0;
    puVar6[5] = param_1 + 0x70;
    iVar5 = FUN_ffffff800825f040(puVar6,&local_4);
    if (iVar5 == 0) {
      *(byte *)((long)puVar6 + 0x74) = *(byte *)((long)puVar6 + 0x74) | 0x10;
      *(undefined4 *)(puVar6 + 0x4d) = local_4;
      iVar5 = FUN_ffffff8008371e00(puVar11);
      if (iVar5 != 0) {
        puVar10 = (ulong *)(long)iVar5;
        goto LAB_ffffff8008261ca0;
      }
      uVar7 = FUN_ffffff80082749b8(s_holders_ffffff800878dc10,puVar6 + 7);
      puVar6[0x5b] = uVar7;
      if (uVar7 == 0) {
LAB_ffffff8008261d88:
        puVar10 = (ulong *)&DAT_fffffffffffffff4;
      }
      else {
        *(byte *)((long)puVar6 + 0x74) = *(byte *)((long)puVar6 + 0x74) & 0xef;
        if ((param_5 >> 1 & 1) == 0) {
          iVar5 = FUN_ffffff8008286ad8(puVar6 + 0x61,FUN_ffffff8008261640,0,0x24000c0);
          if (iVar5 == 0) {
LAB_ffffff8008261d90:
            *(ulong **)(lVar12 + ((long)param_2 + 4) * 8) = puVar6;
            if ((*(byte *)(param_1 + 0xbc) >> 4 & 1) == 0) {
              FUN_ffffff80082755e0(puVar6 + 7,0);
              return puVar6;
            }
            return puVar6;
          }
          goto LAB_ffffff8008261d88;
        }
        iVar5 = FUN_ffffff800836fe30(puVar11,&PTR_s__inode_ffffff8008824a80_8_ffffff80089f0a08);
        if (iVar5 == 0) {
          iVar5 = FUN_ffffff8008286ad8(puVar6 + 0x61,FUN_ffffff8008261640,0,0x24000c0);
          if (iVar5 == 0) goto LAB_ffffff8008261d90;
          puVar10 = (ulong *)&DAT_fffffffffffffff4;
          FUN_ffffff800836fee0(puVar11,&PTR_s__inode_ffffff8008824a80_8_ffffff80089f0a08);
        }
        else {
          puVar10 = (ulong *)(long)iVar5;
        }
      }
      FUN_ffffff8008273d80(puVar6[0x5b]);
      FUN_ffffff8008370b40(puVar11);
LAB_ffffff8008261ca0:
      FUN_ffffff80083704c8(puVar11);
      FUN_ffffff800825f570(local_4);
      return puVar10;
    }
    puVar11 = (ulong *)(long)iVar5;
    FUN_ffffff8008151e68(puVar6[0x5d]);
  }
  else {
    lVar9 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x65);
    if (lVar9 != 0) {
      uVar7 = FUN_ffffff8008270300(lVar9,param_6,0x65);
      puVar6[0x5d] = uVar7;
      goto LAB_ffffff8008261c04;
    }
    puVar11 = (ulong *)&DAT_fffffffffffffff4;
  }
  FUN_ffffff8008125298(puVar6[0x60]);
LAB_ffffff8008261cec:
  FUN_ffffff8008151e68(puVar6);
  return puVar11;
}

