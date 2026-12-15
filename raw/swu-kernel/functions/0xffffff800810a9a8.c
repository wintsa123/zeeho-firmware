// 功能：功能未能确认；函数体调用了 FUN_ffffff8008156260、FUN_ffffff8008154c10。
// rea decompile_all
// name: FUN_ffffff800810a9a8
// address: 0xffffff800810a9a8
// body: available
// range: 0xffffff800810a9a8-0xffffff800810aaa3 inclusive
// range: 0xffffff800810aaa8-0xffffff800810ab73 inclusive
// range: 0xffffff800810ab78-0xffffff800810ac53 inclusive
// range: 0xffffff800810ac58-0xffffff800810ad13 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800810a9a8(ulong param_1,ulong param_2,undefined4 param_3)

{
  uint uVar1;
  ulong uVar2;
  ulong *puVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 *******local_60;
  undefined8 *******local_58;
  undefined8 local_50;
  long local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  ulong local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined *local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  local_30 = 0;
  uVar6 = param_2 + 0x3ff & 0xfffffffffffffc00;
  uStack_8 = 0;
  uStack_18 = 0;
  local_70 = 0;
  uStack_68 = 0;
  local_50 = 0;
  local_48 = 0;
  local_40 = 0;
  uStack_38 = 0;
  local_10 = &DAT_ffffff8008a85680 +
             (*(ulong *)((param_1 - (DAT_ffffff80087f04b0 >> 0xc)) * 0x40 + -0x4100000000) >> 0x3e)
             * 0x680;
  local_28 = 0x100000002;
  local_20 = 0xffffffff;
  local_60 = &local_60;
  local_58 = &local_60;
  iVar4 = FUN_ffffff8008156260(param_1 & 0xfffffffffffffc00,uVar6,param_3,0);
  if (iVar4 != 0) {
    return iVar4;
  }
  FUN_ffffff8008154c10();
  iVar5 = 0;
  iVar4 = 0;
  puVar3 = (ulong *)sp_el0;
  uVar9 = param_1;
  do {
    iVar4 = iVar4 + 1;
    if ((param_2 <= uVar9) && (&local_60 == (undefined8 ********)local_60)) {
      if (-1 < iVar5) goto LAB_ffffff800810abac;
      goto LAB_ffffff800810acac;
    }
    if (((*puVar3 & 1) != 0) && (((uint)puVar3[0xc9] >> 8 & 1) != 0)) {
      iVar5 = -4;
      FUN_ffffff8008154e58(&local_60);
      goto LAB_ffffff800810ab48;
    }
    if (&local_60 == (undefined8 ********)local_60) {
      local_48 = 0;
      iVar4 = 0;
      uVar9 = FUN_ffffff800812ad50(&local_70,uVar9,param_2);
      if (uVar9 == 0) {
        iVar5 = -4;
        FUN_ffffff8008154e58(&local_60);
        goto LAB_ffffff800810ab48;
      }
    }
    else if (iVar4 == 5) break;
    lVar7 = FUN_ffffff8008116ca0(local_10,&local_60);
    local_48 = local_48 - lVar7;
    iVar5 = FUN_ffffff8008155650(&local_60,FUN_ffffff8008156768,0,0,local_28 & 0xffffffff,6);
  } while( true );
  if (iVar5 < 0) {
LAB_ffffff800810acac:
    FUN_ffffff8008154e58(&local_60);
    if ((iVar5 + 0x10U & 0xffffffef) != 0) goto LAB_ffffff800810ab48;
  }
  else {
    FUN_ffffff8008154e58(&local_60);
  }
LAB_ffffff800810abac:
  FUN_ffffff8008111448();
  FUN_ffffff80081074e0(local_10);
  if (*(int *)((param_1 - (DAT_ffffff80087f04b0 >> 0xc)) * 0x40 + -0x40ffffffe8) != -0x80) {
    uVar8 = 1;
    uVar9 = param_1;
    do {
      uVar2 = uVar8 & 0x3f;
      uVar1 = (int)uVar8 + 1;
      uVar8 = (ulong)uVar1;
      uVar9 = uVar9 & -1L << uVar2;
      lVar7 = (uVar9 - (DAT_ffffff80087f04b0 >> 0xc)) * 0x40;
      if (*(int *)(lVar7 + -0x40ffffffe8) == -0x80) {
        if ((param_1 != uVar9) &&
           ((1L << (*(ulong *)(lVar7 + -0x40ffffffd0) & 0x3f)) + uVar9 <= param_1)) {
          uVar9 = param_1;
        }
        goto LAB_ffffff800810ac14;
      }
    } while (uVar1 != 0xb);
  }
  uVar9 = param_1;
LAB_ffffff800810ac14:
  iVar4 = FUN_ffffff8008156540(uVar9,param_2,0);
  if (iVar4 == 0) {
    uVar8 = FUN_ffffff800812abe8(&local_70,uVar9,param_2);
    if (uVar8 != 0) {
      if (uVar9 != param_1) {
        FUN_ffffff800810a8e0(uVar9,(int)param_1 - (int)uVar9);
      }
      iVar5 = 0;
      if (param_2 != uVar8) {
        FUN_ffffff800810a8e0(param_2,(int)uVar8 - (int)param_2);
      }
      goto LAB_ffffff800810ab48;
    }
  }
  else {
    iVar4 = FUN_ffffff8008277110(&DAT_ffffff80089dd330,s_alloc_contig_range_ffffff80086a5d28);
    if (iVar4 != 0) {
      iVar5 = -0x10;
      FUN_ffffff80080fcfec
                (&DAT_ffffff8008793120,s_alloc_contig_range_ffffff80086a5d28,uVar9,param_2);
      goto LAB_ffffff800810ab48;
    }
  }
  iVar5 = -0x10;
LAB_ffffff800810ab48:
  FUN_ffffff8008156460(param_1 & 0xfffffffffffffc00,uVar6,param_3);
  return iVar5;
}

