// 功能：功能未能确认；通过 lVar8 + 0x1e0 处的函数指针间接调用。
// rea decompile_all
// name: FUN_ffffff80082ca040
// address: 0xffffff80082ca040
// body: available
// range: 0xffffff80082ca040-0xffffff80082ca18b inclusive
// range: 0xffffff80082ca190-0xffffff80082ca1cb inclusive
// range: 0xffffff80082ca1d0-0xffffff80082ca207 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80082ca040(long param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  code *pcVar10;
  int local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  int local_18;
  uint local_14;
  uint local_10;
  int local_c;
  
  FUN_ffffff8008014090();
  if ((*(int *)(param_1 + 0x158) == 1) && (iVar3 = *(int *)(param_1 + 0x160), iVar3 != 0)) {
    uVar4 = *(undefined4 *)(param_1 + 0x15c);
    uStack_1c = *(undefined4 *)(param_1 + 0x174);
    local_18 = *(int *)(param_1 + 0x178);
    uVar2 = *(undefined4 *)(param_1 + 0x164);
    local_28 = *(undefined4 *)(param_1 + 0x168);
    uStack_24 = *(undefined4 *)(param_1 + 0x16c);
    local_20 = *(undefined4 *)(param_1 + 0x170);
    local_14 = *(uint *)(param_1 + 0x17c);
    local_10 = *(uint *)(param_1 + 0x180);
    local_c = *(int *)(param_1 + 0x184);
    if (1 < local_18 - 1U) {
      local_18 = 2;
    }
    if (2 < local_14) {
      local_14 = 0;
    }
    if (2 < local_10) {
      local_10 = 0;
    }
    local_30 = iVar3;
    uStack_2c = uVar2;
    if (local_c == 0) {
      local_c = 8;
      lVar7 = FUN_ffffff80082d17c0(uVar4);
    }
    else {
      lVar7 = FUN_ffffff80082d17c0(uVar4);
    }
    if (lVar7 != 0) {
      iVar5 = FUN_ffffff80082c96b0(uVar4,uVar4,&local_30);
      if (iVar5 == 0) {
LAB_ffffff80082ca100:
        lVar8 = *(long *)(lVar7 + 0x30);
        if ((lVar8 != 0) && (pcVar10 = *(code **)(lVar8 + 0x108), pcVar10 != (code *)0x0)) {
          if (*(code **)(lVar8 + 0x1d0) == (code *)0x0) {
            if (*(code **)(lVar8 + 0x1e0) != (code *)0x0) {
              (**(code **)(lVar8 + 0x1e0))(lVar8,&local_30);
              pcVar10 = *(code **)(*(long *)(lVar7 + 0x30) + 0x108);
            }
          }
          else {
            (**(code **)(lVar8 + 0x1d0))(lVar8,uVar2);
            pcVar10 = *(code **)(*(long *)(lVar7 + 0x30) + 0x108);
          }
          uVar9 = (*pcVar10)();
          return uVar9;
        }
      }
      else {
        iVar5 = FUN_ffffff80082cb8a8();
        if (0 < iVar5) {
          iVar6 = 0;
          do {
            iVar1 = iVar6 + 1;
            iVar6 = FUN_ffffff80082c96b0(uVar4,iVar6,&local_30);
            if (iVar6 == 0) goto LAB_ffffff80082ca100;
            iVar6 = iVar1;
          } while (iVar5 != iVar1);
        }
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_bsp_disp_sync_with_hw_ffffff80086cbdc8,0x26a);
        FUN_ffffff80080fcfec(&DAT_ffffff80087aced0,iVar3,uVar4);
      }
    }
  }
  return 0xffffffff;
}

