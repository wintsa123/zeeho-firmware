// 功能：功能未能确认；检查 uVar4 与掩码 0x100 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008633488
// address: 0xffffff8008633488
// body: available
// range: 0xffffff8008633488-0xffffff80086336cb inclusive
// range: 0xffffff80086336d0-0xffffff80086337d3 inclusive
// range: 0xffffff80086337d8-0xffffff8008633813 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008633488(long param_1,undefined8 *param_2,int *param_3,int param_4)

{
  ushort *puVar1;
  uint uVar2;
  ushort uVar3;
  ushort uVar4;
  short sVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  ushort *puVar9;
  byte local_19;
  int local_18;
  short local_14;
  ushort local_12;
  ushort local_10;
  undefined2 uStack_e;
  undefined2 uStack_c;
  undefined2 uStack_a;
  undefined2 uStack_8;
  short sStack_6;
  ushort uStack_4;
  
  FUN_ffffff8008014090();
  puVar9 = *(ushort **)(param_1 + 200);
  local_19 = 0;
  uVar4 = *puVar9;
  if ((uVar4 & 0x4c) != 8) {
    return 0xffffffff;
  }
  uVar3 = FUN_ffffff8008633378(uVar4);
  uVar7 = (uint)uVar3;
  uVar8 = (uint)uVar3;
  if (*(uint *)(param_1 + 0x78) < uVar7 + 8) {
    return 0xffffffff;
  }
  puVar1 = puVar9 + 2;
  if ((uVar4 & 0x100) != 0) {
    puVar1 = puVar9 + 8;
  }
  local_10 = (ushort)*(undefined4 *)puVar1;
  uStack_e = (undefined2)*(undefined4 *)(puVar1 + 1);
  uStack_c = (undefined2)((uint)*(undefined4 *)(puVar1 + 1) >> 0x10);
  if ((*puVar9 & 0x300) == 0x300) {
    uStack_a = (undefined2)*(undefined4 *)(puVar9 + 0xc);
    uStack_8 = (undefined2)*(undefined4 *)(puVar9 + 0xd);
    sStack_6 = (short)((uint)*(undefined4 *)(puVar9 + 0xd) >> 0x10);
    if (param_4 == 7) goto LAB_ffffff80086336f0;
LAB_ffffff800863354c:
    local_19 = 0;
    uVar4 = *puVar9 & 0x300;
    if (uVar4 != 0x100) goto LAB_ffffff8008633560;
LAB_ffffff8008633720:
    if (1 < param_4 - 3U && param_4 != 9) {
      return 0xffffffff;
    }
  }
  else {
    puVar1 = puVar9 + 5;
    if ((*puVar9 & 0x200) != 0) {
      puVar1 = puVar9 + 8;
    }
    uStack_a = (undefined2)*(undefined4 *)puVar1;
    uStack_8 = (undefined2)*(undefined4 *)(puVar1 + 1);
    sStack_6 = (short)((uint)*(undefined4 *)(puVar1 + 1) >> 0x10);
    if (param_4 != 7) goto LAB_ffffff800863354c;
LAB_ffffff80086336f0:
    FUN_ffffff80084ca788(param_1,uVar7,&local_19,1);
    local_19 = local_19 & 3;
    uVar4 = *puVar9 & 0x300;
    if (uVar4 == 0x100) goto LAB_ffffff8008633720;
LAB_ffffff8008633560:
    if (uVar4 < 0x100) {
      if ((uVar4 == 0) && (1 < param_4 - 1U && param_4 != 0xb)) {
        return 0xffffffff;
      }
    }
    else if (uVar4 == 0x200) {
      if (1 < param_4 - 7U && param_4 != 2) {
        return 0xffffffff;
      }
      if (((local_10 & 1) != 0) &&
         (CONCAT22(uStack_8,uStack_a) == *param_3 && sStack_6 == (short)param_3[1])) {
        return 0xffffffff;
      }
      if (param_4 == 7) {
        if (local_19 == 2) {
          return 0xffffffff;
        }
        if (local_19 == 1) {
          FUN_ffffff80084ca788(param_1,uVar7 + 6,&uStack_a,6);
        }
LAB_ffffff800863358c:
        if ((local_19 & 3) == 1) {
          sVar5 = 0xc;
        }
        else {
          sVar5 = 0x12;
          if ((local_19 & 3) != 2) {
            sVar5 = 6;
          }
        }
        uVar8 = (uint)(ushort)(uVar3 + sVar5);
      }
    }
    else if (uVar4 == 0x300) {
      if (param_4 == 7) {
        if (local_19 == 1) {
          return 0xffffffff;
        }
        if (local_19 == 2) {
          FUN_ffffff80084ca788(param_1,uVar7 + 6,&local_10,0xc);
        }
        goto LAB_ffffff800863358c;
      }
      if (1 < param_4 - 4U && param_4 != 2) {
        return 0xffffffff;
      }
    }
  }
  FUN_ffffff80084ca788(param_1,uVar8,&local_18,8);
  uStack_4 = local_12;
  if (((local_12 == 0x3781 || local_12 == 0xf380) ||
       (local_18 != DAT_ffffff8008710836 || DAT_ffffff800871083a != local_14)) &&
     (local_18 != DAT_ffffff8008710830 || DAT_ffffff8008710834 != local_14)) {
    uVar7 = *(uint *)(param_1 + 0x78);
    uStack_4 = (ushort)(uVar7 - uVar8 >> 8) & 0xff | (ushort)((uVar7 - uVar8 & 0xff00ff) << 8);
  }
  else {
    uVar7 = *(uint *)(param_1 + 0x78);
    uVar8 = uVar8 + 8 & 0xffff;
  }
  if (uVar8 <= uVar7) {
    uVar2 = uVar7 - *(int *)(param_1 + 0x7c);
    if (uVar2 < uVar8) {
      lVar6 = FUN_ffffff80084cd3d0(param_1,uVar8 - uVar2);
      if (lVar6 == 0) goto LAB_ffffff8008633640;
      uVar7 = *(uint *)(param_1 + 0x78);
    }
    *(uint *)(param_1 + 0x78) = uVar7 - uVar8;
    *(ulong *)(param_1 + 200) = *(long *)(param_1 + 200) + (ulong)(ushort)uVar8;
  }
LAB_ffffff8008633640:
  if (param_2 == (undefined8 *)0x0) {
    param_2 = (undefined8 *)FUN_ffffff80084d0e60(param_1,0xe);
  }
  *param_2 = CONCAT26(uStack_a,CONCAT24(uStack_c,CONCAT22(uStack_e,local_10)));
  *(ulong *)((long)param_2 + 6) = CONCAT26(uStack_4,CONCAT24(sStack_6,CONCAT22(uStack_8,uStack_a)));
  return 0;
}

