// 功能：功能未能确认；检查 uVar9 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80081ec1f0
// address: 0xffffff80081ec1f0
// body: available
// range: 0xffffff80081ec1f0-0xffffff80081ec2ab inclusive
// range: 0xffffff80081ec2b0-0xffffff80081ec3ab inclusive
// range: 0xffffff80081ec3b0-0xffffff80081ec44b inclusive
// range: 0xffffff80081ec450-0xffffff80081ec46b inclusive
// range: 0xffffff80081ec470-0xffffff80081ec493 inclusive
// range: 0xffffff80081ec498-0xffffff80081ec4c3 inclusive
// range: 0xffffff80081ec4c8-0xffffff80081ec4df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80081ec1f0(long param_1,uint *param_2)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  long lVar4;
  ushort uVar5;
  int iVar6;
  ushort uVar7;
  ushort uVar8;
  uint uVar9;
  long lVar10;
  ushort *puVar11;
  
  FUN_ffffff8008014090();
  puVar11 = *(ushort **)(param_1 + 0x30);
  uVar9 = *param_2;
  lVar10 = *(long *)(*(long *)(param_1 + 0x68) + 0x458);
  if (((uVar9 & 0x10180) != 0) &&
     (lVar4 = sp_el0, *(int *)(*(long *)(lVar4 + 0x5c0) + 0x1c) != *(int *)(puVar11 + 2))) {
    uVar3 = *(ushort *)(lVar10 + 0xf6);
    iVar6 = FUN_ffffff8008048930(*(undefined4 *)(puVar11 + 4));
    uVar8 = uVar3 >> 3;
    if (iVar6 == 0) {
      uVar8 = uVar3;
    }
    if ((uVar8 >> 1 & 1) != 0) {
      *param_2 = *param_2 & 0xfffefe7f;
    }
  }
  iVar6 = FUN_ffffff800817b810(param_1,param_2);
  *param_2 = uVar9;
  if (iVar6 != 0) {
    if ((*(byte *)(lVar10 + 0xf8) & 1) == 0) {
      return iVar6;
    }
    return 0;
  }
  if ((uVar9 >> 3 & 1) != 0) {
    FUN_ffffff80081790c8(puVar11);
    if (*(long *)(puVar11 + 0x24) < *(long *)(param_2 + 4)) {
      iVar6 = FUN_ffffff80081ebc08(puVar11);
      if (iVar6 != 0) {
        return iVar6;
      }
      if (*param_2 == 8) {
        return 0;
      }
      uVar9 = *param_2 & 0xfffffff7;
      *param_2 = uVar9;
    }
    else {
      uVar9 = *param_2;
    }
  }
  if (((uVar9 >> 1 & 1) == 0) || (*(uint *)(lVar10 + 0xd0) == param_2[2])) {
    if (((uVar9 >> 2 & 1) != 0) && (*(uint *)(lVar10 + 0xd4) != param_2[3])) {
      bVar1 = *(byte *)(lVar10 + 0xf8);
      goto LAB_ffffff80081ec294;
    }
    if ((uVar9 & 1) == 0) goto LAB_ffffff80081ec344;
    uVar3 = (ushort)param_2[1];
    if ((uVar3 & 0x3e00) == 0) {
      uVar2 = *puVar11;
      uVar8 = *(ushort *)(lVar10 + 0xd8);
      if ((uVar2 & 0xf000) == 0x8000) {
        uVar5 = uVar3 & ((uVar8 | 0xf000) ^ 0xffff);
        if (((uVar5 ^ uVar2) & 0x16d) == 0) {
          lVar10 = *(long *)(*(long *)(puVar11 + 0x14) + 0x458);
          uVar7 = uVar5;
LAB_ffffff80081ec30c:
          uVar2 = *(ushort *)(lVar10 + 0xd8);
LAB_ffffff80081ec318:
          if ((~uVar2 & 0x92) == 0) goto LAB_ffffff80081ec450;
          if ((uVar5 & 0x92) != 0) {
            uVar8 = uVar8 ^ uVar5 ^ 0xffff;
            goto joined_r0xffffff80081ec45c;
          }
LAB_ffffff80081ec338:
          *(ushort *)(param_2 + 1) = uVar3 & (uVar5 | 0xf000);
          goto LAB_ffffff80081ec344;
        }
      }
      else {
        uVar8 = *(ushort *)(lVar10 + 0xda);
        uVar7 = uVar3 & (uVar8 ^ 0xffff);
        uVar5 = uVar3 & ((uVar8 | 0xf000) ^ 0xffff);
        if (((uVar2 ^ uVar5) & 0x16d) == 0) {
          lVar10 = *(long *)(*(long *)(puVar11 + 0x14) + 0x458);
          if ((uVar2 & 0xf000) != 0x4000) goto LAB_ffffff80081ec30c;
          if ((*(byte *)(lVar10 + 0xf9) >> 4 & 1) != 0) {
            uVar2 = *(ushort *)(lVar10 + 0xda);
            goto LAB_ffffff80081ec318;
          }
LAB_ffffff80081ec450:
          uVar8 = uVar8 ^ uVar7 ^ 0xffff;
joined_r0xffffff80081ec45c:
          if ((uVar8 & 0x92) == 0) goto LAB_ffffff80081ec338;
        }
      }
      uVar9 = uVar9 & 0xfffffffe;
      *param_2 = uVar9;
LAB_ffffff80081ec344:
      if ((uVar9 >> 3 & 1) != 0) {
        iVar6 = FUN_ffffff80081ef400(puVar11,*(undefined8 *)(param_2 + 4));
        if (iVar6 != 0) {
          return iVar6;
        }
        FUN_ffffff8008681dc8(puVar11 + -0x14);
        FUN_ffffff80081124c8(puVar11,*(undefined8 *)(param_2 + 4));
        FUN_ffffff80081ebf20(puVar11,*(undefined8 *)(param_2 + 4));
        FUN_ffffff8008071a58(puVar11 + -0x14);
      }
      FUN_ffffff800817b228(puVar11,param_2);
      FUN_ffffff800818ccc0(puVar11,7);
      return 0;
    }
  }
  bVar1 = *(byte *)(lVar10 + 0xf8);
LAB_ffffff80081ec294:
  return (bVar1 & 1) - 1;
}

