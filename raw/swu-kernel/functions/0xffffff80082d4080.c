// 功能：功能未能确认；可见将 1 写入 _DAT_ffffff8008ac1fac 的操作。
// rea decompile_all
// name: FUN_ffffff80082d4080
// address: 0xffffff80082d4080
// body: available
// range: 0xffffff80082d4080-0xffffff80082d4313 inclusive
// range: 0xffffff80082d4318-0xffffff80082d433b inclusive
// range: 0xffffff80082d4340-0xffffff80082d435b inclusive
// range: 0xffffff80082d4360-0xffffff80082d440f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80082d4080(long param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  long lVar5;
  code *pcVar6;
  long lVar7;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [8];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 local_c;
  
  FUN_ffffff8008014090();
  if (param_1 == 0) {
    FUN_ffffff80082d1838();
  }
  else {
    local_38 = 0;
    uStack_34 = 0;
    lVar7 = _DAT_ffffff8008ac1fa0 + (ulong)*(uint *)(param_1 + 0x20) * 0xf0;
    if (lVar7 != 0) {
      iVar1 = FUN_ffffff80082ca668();
      if (iVar1 != 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_mgr_enable_ffffff80086cc868,0x9b8);
        FUN_ffffff80080fcfec(&DAT_ffffff80087adc98,*(undefined4 *)(param_1 + 0x20));
      }
      local_14 = 2;
      uStack_10 = 0;
      local_24 = 0;
      uStack_20 = 4;
      local_1c = 0x204;
      uStack_18 = 2;
      local_c = 8;
      uVar4 = FUN_ffffff80082d2490(param_1);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      if (*(int *)(lVar7 + 0xb4) != 0) {
        FUN_ffffff80082d8d08(*(undefined4 *)(param_1 + 0x20),lVar7 + 0xb0);
      }
      FUN_ffffff80082f15b0(*(undefined4 *)(param_1 + 0x20));
      if ((*(long *)(param_1 + 0x30) == 0) || (*(int *)(*(long *)(param_1 + 0x30) + 0x3c) != 0x40))
      {
        FUN_ffffff80082f1708(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(lVar7 + 0xb4),1);
      }
      else {
        FUN_ffffff80082f1708(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(lVar7 + 0xb4),0);
      }
      uVar3 = 1;
      _DAT_ffffff8008ac1fac = 1;
      if (*(long *)(param_1 + 0x30) != 0) {
        FUN_ffffff80083067a0
                  (*(undefined4 *)(*(long *)(param_1 + 0x30) + 0x34),*(undefined4 *)(param_1 + 0x20)
                  );
        uVar3 = *(undefined4 *)(*(long *)(param_1 + 0x30) + 0x34);
        uVar2 = FUN_ffffff80082cbac0(*(undefined4 *)(param_1 + 0x20));
        FUN_ffffff80083067e0(uVar3,uVar2);
        FUN_ffffff8008306820
                  (*(undefined4 *)(*(long *)(param_1 + 0x30) + 0x34),
                   *(undefined4 *)(*(long *)(param_1 + 0x30) + 0x3c));
        lVar5 = *(long *)(param_1 + 0x30);
        if (*(code **)(lVar5 + 0x130) != (code *)0x0) {
          (**(code **)(lVar5 + 0x130))(lVar5,&local_38,&uStack_34);
          lVar5 = *(long *)(param_1 + 0x30);
        }
        if (*(code **)(lVar5 + 0x1e8) != (code *)0x0) {
          (**(code **)(lVar5 + 0x1e8))(lVar5,auStack_30);
          lVar5 = *(long *)(param_1 + 0x30);
        }
        if ((lVar5 == 0) || (*(code **)(lVar5 + 0x198) == (code *)0x0)) {
          uVar3 = 1;
        }
        else {
          uVar3 = (**(code **)(lVar5 + 0x198))();
          lVar5 = *(long *)(param_1 + 0x30);
        }
        *(undefined4 *)(*(long *)(lVar7 + 8) + 0x3c) = *(undefined4 *)(lVar5 + 0x30);
        *(undefined4 *)(*(long *)(lVar7 + 8) + 0x40) =
             *(undefined4 *)(*(long *)(param_1 + 0x30) + 0x34);
        if ((*(long *)(param_1 + 0x30) == 0) ||
           (pcVar6 = *(code **)(*(long *)(param_1 + 0x30) + 0x1a0), pcVar6 == (code *)0x0)) {
          *(undefined4 *)(*(long *)(lVar7 + 8) + 0x34) = 0;
        }
        else {
          lVar5 = *(long *)(lVar7 + 8);
          uVar2 = (*pcVar6)();
          *(undefined4 *)(lVar5 + 0x34) = uVar2;
        }
        if ((*(long *)(param_1 + 0x30) == 0) ||
           (pcVar6 = *(code **)(*(long *)(param_1 + 0x30) + 0x178), pcVar6 == (code *)0x0)) {
          *(undefined4 *)(*(long *)(lVar7 + 8) + 0x54) = 0x3c;
        }
        else {
          lVar5 = *(long *)(lVar7 + 8);
          uVar2 = (*pcVar6)();
          *(undefined4 *)(lVar5 + 0x54) = uVar2;
        }
      }
      iVar1 = FUN_ffffff80082ca668();
      if (iVar1 != 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_mgr_enable_ffffff80086cc868,0x9f0);
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087adcb0,local_38,uStack_34,0,uVar3,
                   *(undefined4 *)(*(long *)(lVar7 + 8) + 0x34));
      }
      FUN_ffffff8008681820(0xffffff8008ac1fb0);
      uVar4 = FUN_ffffff8008683c10(&DAT_ffffff8008ac1fa8);
      *(undefined1 *)(lVar7 + 1) = 1;
      *(undefined1 *)(*(long *)(lVar7 + 8) + 0x38) = 1;
      *(uint *)(*(long *)(lVar7 + 8) + 0x68) = *(uint *)(*(long *)(lVar7 + 8) + 0x68) | 1;
      *(undefined4 *)(*(long *)(lVar7 + 8) + 0x20) = local_38;
      *(undefined4 *)(*(long *)(lVar7 + 8) + 0x24) = uStack_34;
      *(undefined4 *)(*(long *)(lVar7 + 8) + 0x28) = local_28;
      *(undefined4 *)(*(long *)(lVar7 + 8) + 0x2c) = local_1c;
      *(undefined4 *)(*(long *)(lVar7 + 8) + 0x4c) = uStack_20;
      *(undefined4 *)(*(long *)(lVar7 + 8) + 0x50) = local_24;
      if (*(char *)(lVar7 + 2) == '\0') {
        *(undefined4 *)(*(long *)(lVar7 + 8) + 0x30) = uVar3;
      }
      *(uint *)(*(long *)(lVar7 + 8) + 0x68) = *(uint *)(*(long *)(lVar7 + 8) + 0x68) | 8;
      *(uint *)(*(long *)(lVar7 + 8) + 0x68) = *(uint *)(*(long *)(lVar7 + 8) + 0x68) | 0x20;
      FUN_ffffff8008684008(&DAT_ffffff8008ac1fa8,uVar4);
      FUN_ffffff80082d3db0(param_1);
      if ((*(long *)(param_1 + 0x40) != 0) &&
         (pcVar6 = *(code **)(*(long *)(param_1 + 0x40) + 0x18), pcVar6 != (code *)0x0)) {
        (*pcVar6)();
      }
      FUN_ffffff8008681908(0xffffff8008ac1fb0);
      return 0;
    }
  }
  uStack_34 = 0;
  local_38 = 0;
  FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_mgr_enable_ffffff80086cc868,0x9b5);
  FUN_ffffff80080fcfec(&DAT_ffffff80087acfb0);
  return 0xffffffff;
}

