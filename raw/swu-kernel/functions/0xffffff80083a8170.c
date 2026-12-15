// 功能：功能未能确认；函数体调用了 FUN_ffffff8008270990、FUN_ffffff80080e1060。
// rea decompile_all
// name: FUN_ffffff80083a8170
// address: 0xffffff80083a8170
// body: available
// range: 0xffffff80083a8170-0xffffff80083a8443 inclusive
// range: 0xffffff80083a8448-0xffffff80083a84d3 inclusive
// range: 0xffffff80083a84d8-0xffffff80083a84e3 inclusive
// range: 0xffffff80083a84e8-0xffffff80083a84f3 inclusive
// range: 0xffffff80083a84f8-0xffffff80083a8503 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80083a8170(long param_1,long param_2,long param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined4 *puVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  uint uVar10;
  undefined8 unaff_x30;
  undefined1 auStack_100 [128];
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  undefined4 local_c;
  long local_8;
  
  lVar8 = *(long *)(param_1 + 0x80);
  lVar4 = (*(code *)**(undefined8 **)(param_2 + 8))(param_2);
  if (lVar4 == 0) {
    uVar10 = 0x2f;
    iVar9 = 7;
    local_14 = 0x70028;
    lVar4 = (**(code **)(*(long *)(param_2 + 8) + 8))(param_2);
  }
  else {
    (*(code *)**(undefined8 **)(param_2 + 8))(param_2);
    iVar2 = FUN_ffffff8008270990();
    iVar9 = iVar2 + 1;
    uVar10 = iVar2 + 0x29;
    local_14 = iVar9 * 0x10000 | 0x28;
    lVar4 = (**(code **)(*(long *)(param_2 + 8) + 8))(param_2);
  }
  if (lVar4 == 0) {
    local_18 = 0x70000;
    iVar9 = iVar9 + 7;
    lVar4 = (*(code *)**(undefined8 **)(param_3 + 8))(param_3);
  }
  else {
    (**(code **)(*(long *)(param_2 + 8) + 8))(param_2);
    iVar2 = FUN_ffffff8008270990();
    iVar9 = iVar9 + iVar2 + 1;
    local_18 = (iVar2 + 1) * 0x10000;
    lVar4 = (*(code *)**(undefined8 **)(param_3 + 8))(param_3);
  }
  if (lVar4 == 0) {
    local_1c = 0x70000;
    iVar2 = iVar9 + 7;
    lVar4 = (**(code **)(*(long *)(param_3 + 8) + 8))(param_3);
  }
  else {
    (*(code *)**(undefined8 **)(param_3 + 8))(param_3);
    iVar3 = FUN_ffffff8008270990();
    iVar2 = iVar9 + iVar3 + 1;
    local_1c = (iVar3 + 1) * 0x10000;
    lVar4 = (**(code **)(*(long *)(param_3 + 8) + 8))(param_3);
  }
  if (lVar4 == 0) {
    local_20 = 0x70000;
    iVar3 = 7;
  }
  else {
    (**(code **)(*(long *)(param_3 + 8) + 8))(param_3);
    iVar3 = FUN_ffffff8008270990();
    iVar3 = iVar3 + 1;
    local_20 = iVar3 * 0x10000;
  }
  lVar4 = tpidr_el1;
  lVar7 = *(long *)(param_1 + 0x78);
  if ((lVar8 != 0) || (*(long *)(lVar7 + lVar4) != 0)) {
    iVar3 = (iVar2 + iVar3 + 0x33U & 0xfffffff8) - 4;
    lVar8 = FUN_ffffff80080e1060(iVar3,&local_8,&local_c);
    if (lVar8 != 0) {
      *(undefined1 **)(local_8 + 0xe8) = auStack_100 + 0x80;
      *(undefined1 **)(local_8 + 0xf8) = auStack_100 + 0x80;
      *(undefined8 *)(local_8 + 0x100) = unaff_x30;
      *(undefined8 *)(local_8 + 0x108) = 5;
      *(uint *)(lVar8 + 0x18) = iVar9 + 0x28U | local_1c;
      *(uint *)(lVar8 + 0x1c) = iVar2 + 0x28U | local_20;
      *(uint *)(lVar8 + 8) = local_14;
      *(uint *)(lVar8 + 0xc) = uVar10 | local_18;
      lVar5 = (*(code *)**(undefined8 **)(param_2 + 8))(param_2);
      if (lVar5 == 0) {
        puVar6 = &DAT_ffffff8008787430;
      }
      else {
        puVar6 = (undefined4 *)(*(code *)**(undefined8 **)(param_2 + 8))(param_2);
      }
      FUN_ffffff8008278568(lVar8 + 0x28,puVar6);
      uVar1 = *(ushort *)(lVar8 + 0xc);
      lVar5 = (**(code **)(*(long *)(param_2 + 8) + 8))(param_2);
      if (lVar5 == 0) {
        puVar6 = &DAT_ffffff8008787430;
      }
      else {
        puVar6 = (undefined4 *)(**(code **)(*(long *)(param_2 + 8) + 8))(param_2);
      }
      FUN_ffffff8008278568(lVar8 + (ulong)uVar1,puVar6);
      uVar1 = *(ushort *)(lVar8 + 0x18);
      *(int *)(lVar8 + 0x10) = (int)*(undefined8 *)(param_2 + 0x38);
      *(undefined4 *)(lVar8 + 0x14) = *(undefined4 *)(param_2 + 0x40);
      lVar5 = (*(code *)**(undefined8 **)(param_3 + 8))(param_3);
      if (lVar5 == 0) {
        puVar6 = &DAT_ffffff8008787430;
      }
      else {
        puVar6 = (undefined4 *)(*(code *)**(undefined8 **)(param_3 + 8))(param_3);
      }
      FUN_ffffff8008278568(lVar8 + (ulong)uVar1,puVar6);
      uVar1 = *(ushort *)(lVar8 + 0x1c);
      lVar5 = (**(code **)(*(long *)(param_3 + 8) + 8))(param_3);
      if (lVar5 == 0) {
        puVar6 = &DAT_ffffff8008787430;
      }
      else {
        puVar6 = (undefined4 *)(**(code **)(*(long *)(param_3 + 8) + 8))(param_3);
      }
      FUN_ffffff8008278568(lVar8 + (ulong)uVar1,puVar6);
      *(int *)(lVar8 + 0x20) = (int)*(undefined8 *)(param_3 + 0x38);
      *(undefined4 *)(lVar8 + 0x24) = *(undefined4 *)(param_3 + 0x40);
      FUN_ffffff80080f7888(lVar8,iVar3,local_c,param_1,1,local_8,lVar7 + lVar4,0);
    }
  }
  return;
}

