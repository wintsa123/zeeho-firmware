// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff8008038568
// address: 0xffffff8008038568
// body: available
// range: 0xffffff8008038568-0xffffff800803872b inclusive
// range: 0xffffff8008038730-0xffffff8008038753 inclusive
// range: 0xffffff80080387f8-0xffffff800803886f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_ffffff8008038568
          (char param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
          undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  bool bVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  undefined1 *local_b0;
  undefined1 *puStack_a8;
  undefined8 *local_a0;
  undefined8 uStack_98;
  undefined1 auStack_68 [56];
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_30 = param_3;
  uStack_28 = param_4;
  local_20 = param_5;
  uStack_18 = param_6;
  local_10 = param_7;
  uStack_8 = param_8;
  FUN_ffffff8008014090();
  if (((param_1 != '\0') && (cVar3 = FUN_ffffff8008046e08(), cVar3 != '\0')) &&
     (DAT_ffffff8008a8b4d6 == '\0')) {
    DAT_ffffff8008a8b4d6 = 1;
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff8008038754);
    (*pcVar2)();
  }
  uVar5 = 0;
  if (s__sbin_modprobe_ffffff80089cdb30[0] != '\0') {
    local_a0 = &local_30;
    uStack_98 = 0xffffffd0;
    local_b0 = (undefined1 *)register0x00000008;
    puStack_a8 = (undefined1 *)register0x00000008;
    uVar4 = FUN_ffffff800827c4e0(auStack_68,0x38,param_2,&local_b0);
    if (uVar4 < 0x38) {
      uVar4 = _DAT_ffffff8008a9f918 / 2;
      if (0x32 < (int)uVar4) {
        uVar4 = 0x32;
      }
      Hint_Prefetch(0xffffff8008aa05b0,2,0,1);
      do {
        cVar3 = '\x01';
        bVar1 = (bool)ExclusiveMonitorPass(0xffffff8008aa05b0,0x10);
        if (bVar1) {
          cVar3 = ExclusiveMonitorsStatus();
          _DAT_ffffff8008aa05b0 = _DAT_ffffff8008aa05b0 + 1;
        }
      } while (cVar3 != '\0');
      if (_DAT_ffffff8008aa05b0 <= uVar4) {
        puVar6 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,0x28);
        if (puVar6 == (undefined8 *)0x0) {
          uVar5 = 0xfffffff4;
        }
        else {
          lVar7 = FUN_ffffff800811e7f0(auStack_68,0x24000c0);
          if (lVar7 != 0) {
            *puVar6 = s__sbin_modprobe_ffffff80089cdb30;
            puVar6[1] = &DAT_ffffff8008788488;
            puVar6[2] = &DAT_ffffff8008788490;
            puVar6[3] = lVar7;
            puVar6[4] = 0;
            lVar8 = FUN_ffffff8008038158
                              (s__sbin_modprobe_ffffff80089cdb30,puVar6,&PTR_PTR_ffffff80089cdc30,
                               0x24000c0,0,FUN_ffffff8008038120,0);
            if (lVar8 != 0) {
              uVar5 = FUN_ffffff80080383e0(lVar8,(param_1 != '\0') + 1U | 4);
              goto LAB_ffffff80080386fc;
            }
            FUN_ffffff8008151e68(lVar7);
          }
          FUN_ffffff8008151e68(puVar6);
          uVar5 = 0xfffffff4;
        }
LAB_ffffff80080386fc:
        Hint_Prefetch(0xffffff8008aa05b0,2,0,1);
        do {
          cVar3 = '\x01';
          bVar1 = (bool)ExclusiveMonitorPass(0xffffff8008aa05b0,0x10);
          if (bVar1) {
            cVar3 = ExclusiveMonitorsStatus();
            _DAT_ffffff8008aa05b0 = _DAT_ffffff8008aa05b0 - 1;
          }
        } while (cVar3 != '\0');
        return uVar5;
      }
      if (_DAT_ffffff8008aa05b4 < 5) {
        FUN_ffffff80080fcfec(&DAT_ffffff8008788458,auStack_68);
        _DAT_ffffff8008aa05b4 = _DAT_ffffff8008aa05b4 + 1;
      }
      Hint_Prefetch(0xffffff8008aa05b0,2,0,1);
      do {
        cVar3 = '\x01';
        bVar1 = (bool)ExclusiveMonitorPass(0xffffff8008aa05b0,0x10);
        if (bVar1) {
          cVar3 = ExclusiveMonitorsStatus();
          _DAT_ffffff8008aa05b0 = _DAT_ffffff8008aa05b0 - 1;
        }
      } while (cVar3 != '\0');
      uVar5 = 0xfffffff4;
    }
    else {
      uVar5 = 0xffffffdc;
    }
  }
  return uVar5;
}

