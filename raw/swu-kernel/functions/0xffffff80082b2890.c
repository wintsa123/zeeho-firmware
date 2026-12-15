// 功能：功能未能确认；函数体调用了 FUN_ffffff8008184a18、FUN_ffffff8008184d80。
// rea decompile_all
// name: FUN_ffffff80082b2890
// address: 0xffffff80082b2890
// body: available
// range: 0xffffff80082b2890-0xffffff80082b2a67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80082b2890(long param_1,long param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  char cVar5;
  long lVar6;
  code *pcVar7;
  char *pcVar8;
  long lVar9;
  ulong uVar10;
  
  FUN_ffffff8008014090();
  lVar6 = *(long *)(param_2 + -8);
  if (*(undefined8 **)(lVar6 + 0x88) == (undefined8 *)0x0) {
    lVar9 = *(long *)(lVar6 + 0x50);
    pcVar8 = s_no_bus_ffffff80087a9630;
  }
  else {
    lVar9 = *(long *)(lVar6 + 0x50);
    pcVar8 = (char *)**(undefined8 **)(lVar6 + 0x88);
  }
  if (lVar9 == 0) {
    lVar9 = *(long *)(lVar6 + 0x10);
  }
  if (*(int *)(param_2 + 0x1c) == 1) {
    FUN_ffffff8008184a18
              (param_1,s__s_s__s___d_PWM_device_s_ffffff80087a9d38,*(undefined8 *)(param_1 + 0x80),
               pcVar8,lVar9,1,&DAT_ffffff800879ae00);
    pcVar7 = *(code **)(*(long *)(param_2 + 0x10) + 0x48);
  }
  else {
    FUN_ffffff8008184a18
              (param_1,s__s_s__s___d_PWM_device_s_ffffff80087a9d38,*(undefined8 *)(param_1 + 0x80),
               pcVar8,lVar9,*(int *)(param_2 + 0x1c),s_State___s_ffffff800879ace0 + 8);
    pcVar7 = *(code **)(*(long *)(param_2 + 0x10) + 0x48);
  }
  if (pcVar7 == (code *)0x0) {
    if (*(int *)(param_2 + 0x1c) != 0) {
      uVar10 = 0;
      do {
        lVar6 = *(long *)(param_2 + 0x20) + uVar10 * 0x40;
        cVar5 = *(char *)(lVar6 + 0x3c);
        uVar2 = *(undefined4 *)(lVar6 + 0x30);
        uVar3 = *(undefined4 *)(lVar6 + 0x34);
        iVar4 = *(int *)(lVar6 + 0x38);
        FUN_ffffff8008184a18
                  (param_1,s_pwm___3d____20_20s___ffffff80087a9d58,uVar10,
                   *(undefined8 *)(*(long *)(param_2 + 0x20) + uVar10 * 0x40));
        if (((uint)*(undefined8 *)(lVar6 + 8) >> 1 & 1) != 0) {
          FUN_ffffff8008184d80(param_1,s_requested_ffffff80087a9d70);
        }
        if (cVar5 != '\0') {
          FUN_ffffff8008184d80(param_1,s_enabled_ffffff80087a9d80);
        }
        FUN_ffffff8008184a18(param_1,s_period___u_ns_ffffff80087a9d90,uVar2);
        FUN_ffffff8008184a18(param_1,s_duty___u_ns_ffffff80087a9da0,uVar3);
        pcVar8 = s_inverse_ffffff80087a9d30;
        if (iVar4 == 0) {
          pcVar8 = s_pgalloc_normal_ffffff8008794270 + 8;
        }
        uVar1 = (int)uVar10 + 1;
        uVar10 = (ulong)uVar1;
        FUN_ffffff8008184a18(param_1,s_polarity___s_ffffff80087a9db0,pcVar8);
        FUN_ffffff8008184d80(param_1,s_err__u_skip__u_irq__llu_vsync__u_ffffff80087aa768 + 0x30);
      } while (uVar1 < *(uint *)(param_2 + 0x1c));
    }
  }
  else {
    (*pcVar7)(param_2 + -8,param_1);
  }
  return 0;
}

