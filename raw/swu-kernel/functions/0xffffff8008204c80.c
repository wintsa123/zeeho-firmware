// 功能：功能未能确认；检查条件 param_2[0x107] < 0x21。
// rea decompile_all
// name: FUN_ffffff8008204c80
// address: 0xffffff8008204c80
// body: available
// range: 0xffffff8008204c80-0xffffff8008204d3b inclusive
// range: 0xffffff8008204d40-0xffffff8008204e8b inclusive
// range: 0xffffff8008204e90-0xffffff8008204eeb inclusive
// range: 0xffffff8008204ef0-0xffffff8008204f3f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008204c80(long param_1,int *param_2)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  uint unaff_w20;
  uint uVar9;
  int unaff_w24;
  int iVar10;
  int local_c;
  long local_8;
  
  lVar1 = param_1 + 1000;
  FUN_ffffff8008014090();
  param_2[0x106] = 0;
  param_2[0x107] = 0;
  param_2[0x108] = 0;
  uVar9 = param_2[1];
  FUN_ffffff8008681820(lVar1);
  iVar6 = FUN_ffffff80082048a8(param_1,param_2,&local_8,&local_c);
  if (-1 < iVar6) {
    if (iVar6 == 0) {
      iVar10 = -1;
    }
    else {
      lVar8 = local_8 + (long)local_c * 0x20;
      unaff_w24 = *(int *)(lVar8 + 0x58);
      if (param_2[0x104] < unaff_w24) {
LAB_ffffff8008204d04:
        param_2[0x105] = *(int *)(param_1 + 0xbfc);
        FUN_ffffff8008681908(lVar1);
        return -0x16;
      }
      puVar3 = (undefined8 *)(local_8 + ((long)local_c + 2) * 0x20);
      uVar5 = param_2[0x106];
      uVar7 = -(ulong)(uVar5 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar5 << 5;
      param_2[0x106] = uVar5 + 1;
      uVar4 = puVar3[1];
      *(undefined8 *)((long)param_2 + uVar7 + 8) = *puVar3;
      *(undefined8 *)((long)param_2 + uVar7 + 0x10) = uVar4;
      uVar4 = puVar3[3];
      *(undefined8 *)((long)param_2 + uVar7 + 0x18) = puVar3[2];
      *(undefined8 *)((long)param_2 + uVar7 + 0x20) = uVar4;
      param_2[0x107] = param_2[0x107] + 1;
      iVar10 = *(int *)(lVar8 + 0x50);
      unaff_w20 = unaff_w24 + *(int *)(lVar8 + 0x54) + 7U & 0xfffffff8;
    }
    uVar9 = uVar9 & 0x1fffffff;
    while (iVar6 = FUN_ffffff80082020e8(param_1,&local_8,&local_c), iVar6 == 0) {
      lVar8 = (long)local_c;
      if (*(int *)(local_8 + lVar8 * 0x20 + 0x40) != *param_2) goto LAB_ffffff8008204e90;
      lVar2 = local_8 + lVar8 * 0x20;
      if (*(uint *)(lVar2 + 0x44) >> 0x1d != 1) goto LAB_ffffff8008204e90;
      if (-1 < iVar10) {
        if ((iVar10 == *(int *)(lVar2 + 0x50)) && (unaff_w20 == *(uint *)(lVar2 + 0x54))) {
          unaff_w24 = *(int *)(lVar2 + 0x58) + (unaff_w24 + 7U & 0xfffffff8);
          unaff_w20 = unaff_w20 + (*(int *)(lVar2 + 0x58) + 7U & 0xfffffff8);
          if (unaff_w24 <= param_2[0x104]) goto LAB_ffffff8008204d80;
        }
LAB_ffffff8008204ed8:
        param_2[0x105] = *(int *)(param_1 + 0xbfc);
        FUN_ffffff8008681908(lVar1);
        goto LAB_ffffff8008204ea8;
      }
      iVar10 = *(int *)(lVar2 + 0x50);
      unaff_w24 = *(int *)(lVar2 + 0x58);
      unaff_w20 = unaff_w24 + *(int *)(lVar2 + 0x54) + 7U & 0xfffffff8;
      if (param_2[0x104] < unaff_w24) goto LAB_ffffff8008204d04;
LAB_ffffff8008204d80:
      uVar5 = *(uint *)(lVar2 + 0x44) & 0x1fffffff;
      iVar6 = uVar5 + param_2[0x107] + ~uVar9;
      param_2[0x107] = iVar6;
      if (0x1f < iVar6) goto LAB_ffffff8008204ed8;
      uVar9 = param_2[0x106];
      puVar3 = (undefined8 *)(local_8 + (lVar8 + 2) * 0x20);
      uVar7 = -(ulong)(uVar9 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar9 << 5;
      param_2[0x106] = uVar9 + 1;
      uVar4 = puVar3[1];
      *(undefined8 *)((long)param_2 + uVar7 + 8) = *puVar3;
      *(undefined8 *)((long)param_2 + uVar7 + 0x10) = uVar4;
      uVar4 = puVar3[3];
      *(undefined8 *)((long)param_2 + uVar7 + 0x18) = puVar3[2];
      *(undefined8 *)((long)param_2 + uVar7 + 0x20) = uVar4;
      param_2[0x107] = iVar6 + 1;
      if (iVar6 + 1 == 0x20 || 0x1f < (int)(uVar9 + 1)) goto LAB_ffffff8008204ed8;
      uVar9 = uVar5;
    }
  }
  if (iVar6 != -2) {
    param_2[0x105] = *(int *)(param_1 + 0xbfc);
    FUN_ffffff8008681908(lVar1);
    return iVar6;
  }
LAB_ffffff8008204e90:
  param_2[0x108] = 1;
  param_2[0x105] = *(int *)(param_1 + 0xbfc);
  FUN_ffffff8008681908(lVar1);
LAB_ffffff8008204ea8:
  if (param_2[0x107] < 0x21) {
    return 0;
  }
  param_2[0x107] = 0x20;
  return 0;
}

