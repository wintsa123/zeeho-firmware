// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff800812ba58
// address: 0xffffff800812ba58
// body: available
// range: 0xffffff800812ba58-0xffffff800812bb13 inclusive
// range: 0xffffff800812bb18-0xffffff800812bb93 inclusive
// range: 0xffffff800812bb98-0xffffff800812bc0f inclusive
// range: 0xffffff800812bcb0-0xffffff800812bcd7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800812ba58(long param_1)

{
  long *plVar1;
  bool bVar2;
  undefined8 *puVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  int iVar8;
  undefined8 ****local_70;
  undefined8 ****local_68;
  undefined8 ****local_60;
  undefined8 ****local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 local_28;
  ulong local_20;
  undefined8 uStack_18;
  long local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  local_30 = 0;
  local_70 = (undefined8 ****)0x0;
  local_68 = (undefined8 ****)0x0;
  local_60 = (undefined8 ****)0x0;
  local_58 = (undefined8 ****)0x0;
  local_50 = 0;
  local_48 = 0;
  local_40 = 0;
  uStack_38 = 0;
  local_10 = 0;
  uStack_8 = 0;
  local_28 = 0x100000001;
  local_20 = (ulong)*(uint *)(param_1 + 0x142c);
  uStack_18 = (ulong)*(uint *)(param_1 + 0x1430) << 0x20;
  puVar3 = (undefined8 *)sp_el0;
  *(int *)(puVar3 + 2) = *(int *)(puVar3 + 2) + 1;
  lVar7 = tpidr_el1;
  plVar1 = (long *)(&DAT_ffffff8008981140 + lVar7);
  do {
    cVar4 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(plVar1,0x10);
    if (bVar2) {
      *plVar1 = *plVar1 + 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  iVar8 = *(int *)(puVar3 + 2);
  *(int *)(puVar3 + 2) = iVar8 + -1;
  if ((iVar8 + -1 == 0) && (((uint)*puVar3 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  uVar6 = uStack_18._4_4_;
  if (-1 < uStack_18) {
    iVar8 = 0;
    lVar7 = param_1;
    do {
      while (*(long *)(lVar7 + 0x60) == 0) {
LAB_ffffff800812bb18:
        iVar8 = iVar8 + 1;
        lVar7 = lVar7 + 0x680;
        if ((int)uVar6 < iVar8) goto LAB_ffffff800812bb58;
      }
      cVar4 = FUN_ffffff800812a8e8(lVar7,local_20 & 0xffffffff);
      if ((cVar4 == '\0') &&
         (iVar5 = FUN_ffffff800812ae38(lVar7,local_20 & 0xffffffff,0,iVar8), iVar5 == 4)) {
        local_70 = &local_70;
        local_50 = 0;
        local_48 = 0;
        local_68 = local_70;
        local_60 = &local_60;
        local_58 = &local_60;
        local_10 = lVar7;
        cVar4 = FUN_ffffff8008042b98();
        if (cVar4 != '\0') {
          return;
        }
        iVar5 = FUN_ffffff800812afa0(lVar7,&local_70);
        if (iVar5 == 8) {
          FUN_ffffff800812aa28(lVar7,local_20 & 0xffffffff,0);
          uVar6 = uStack_18._4_4_;
          goto LAB_ffffff800812bb18;
        }
        if (1 < iVar5 - 5U) goto LAB_ffffff800812bb44;
        FUN_ffffff800812a7e8(lVar7,local_20 & 0xffffffff);
        uVar6 = uStack_18._4_4_;
      }
      else {
LAB_ffffff800812bb44:
        uVar6 = uStack_18._4_4_;
      }
      iVar8 = iVar8 + 1;
      lVar7 = lVar7 + 0x680;
    } while (iVar8 <= (int)uVar6);
  }
LAB_ffffff800812bb58:
  if (*(int *)(param_1 + 0x142c) <= (int)local_20) {
    *(undefined4 *)(param_1 + 0x142c) = 0;
  }
  if (uVar6 <= *(uint *)(param_1 + 0x1430)) {
    *(int *)(param_1 + 0x1430) = *(int *)(param_1 + 0x13c0) + -1;
  }
  return;
}

