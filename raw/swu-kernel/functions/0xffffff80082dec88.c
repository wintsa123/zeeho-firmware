// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_ffffff80082dec88
// address: 0xffffff80082dec88
// body: available
// range: 0xffffff80082dec88-0xffffff80082ded7b inclusive
// range: 0xffffff80082ded80-0xffffff80082dedd3 inclusive
// range: 0xffffff80082dedd8-0xffffff80082def63 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80082dec88(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  int *piVar3;
  long lVar4;
  
  FUN_ffffff8008014090();
  if (param_1 == 0) {
    FUN_ffffff80082de308();
  }
  else {
    piVar3 = *(int **)(param_1 + 0xd0);
    if (piVar3 != (int *)0x0) {
      iVar1 = FUN_ffffff80082ca668();
      if (iVar1 != 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_hdmi_enable_ffffff80086cdc20,0x1b3);
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087ae908,s_disp_hdmi_enable_ffffff80086cdc20,
                   *(undefined4 *)(param_1 + 0x30));
      }
      if (*piVar3 == 1) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_hdmi_enable_ffffff80086cdc20,0x1b6);
        FUN_ffffff80080fcfec(&DAT_ffffff80087ae918,*(undefined4 *)(param_1 + 0x30));
        return 0xffffffff;
      }
      lVar4 = *(long *)(param_1 + 0x40);
      if (lVar4 == 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_hdmi_enable_ffffff80086cdc20,0x1bc);
        FUN_ffffff80080fcfec(&DAT_ffffff80087ae938,*(undefined4 *)(param_1 + 0x30));
        return 0xffffffff;
      }
      if (*(code **)(piVar3 + 0x1e) == (code *)0x0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_hdmi_enable_ffffff80086cdc20,0x1c1);
        FUN_ffffff80080fcfec(&DAT_ffffff80087ae950);
        return 0xffffffff;
      }
      (**(code **)(piVar3 + 0x1e))(piVar3 + 0x36);
      if (*(long *)(piVar3 + 0x36) == 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_hdmi_enable_ffffff80086cdc20,0x1c8);
        FUN_ffffff80080fcfec(&DAT_ffffff80087ae7f0);
        return 0xffffffff;
      }
      FUN_ffffff8008681820(0xffffff8008ac5dc0);
      if (*piVar3 != 1) {
        FUN_ffffff8008270300(param_1 + 0x48,*(undefined8 *)(piVar3 + 0x36),0x68);
        FUN_ffffff80082de7b8(param_1);
        if (*(code **)(lVar4 + 0x60) != (code *)0x0) {
          (**(code **)(lVar4 + 0x60))(lVar4);
        }
        FUN_ffffff80082c8528(piVar3[0x3b],0,FUN_ffffff80082de258,param_1,0,0);
        FUN_ffffff80082c8600(piVar3[0x3b]);
        iVar1 = FUN_ffffff80082de8c8(param_1);
        if (iVar1 == 0) {
          iVar1 = FUN_ffffff80082deaf8(param_1);
          if (iVar1 != 0) {
            FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_hdmi_enable_ffffff80086cdc20,0x1df);
            FUN_ffffff80080fcfec(&DAT_ffffff80087ae980);
          }
          FUN_ffffff8008305fa0(*(undefined4 *)(param_1 + 0x34),*(undefined8 *)(piVar3 + 0x36));
          FUN_ffffff8008305ed8(*(undefined4 *)(param_1 + 0x34));
          if (*(code **)(piVar3 + 0xe) == (code *)0x0) {
            FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_hdmi_enable_ffffff80086cdc20,0x1e7);
            FUN_ffffff80080fcfec(&DAT_ffffff80087ae9a0);
          }
          else {
            (**(code **)(piVar3 + 0xe))();
          }
          uVar2 = FUN_ffffff8008683c10(&DAT_ffffff8008ac5de8);
          *piVar3 = 1;
          FUN_ffffff8008684008(&DAT_ffffff8008ac5de8,uVar2);
        }
      }
      FUN_ffffff8008681908(0xffffff8008ac5dc0);
      return 0;
    }
  }
  FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_hdmi_enable_ffffff80086cdc20,0x1b0);
  FUN_ffffff80080fcfec(&DAT_ffffff80087ae7d0);
  return 0xffffffff;
}

