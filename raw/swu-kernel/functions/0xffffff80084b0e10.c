// 功能：功能未能确认；函数体调用了 FUN_ffffff8008681820、FUN_ffffff8008371618。
// rea decompile_all
// name: FUN_ffffff80084b0e10
// address: 0xffffff80084b0e10
// body: available
// range: 0xffffff80084b0e10-0xffffff80084b100b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80084b0e10(long param_1)

{
  int iVar1;
  long lVar2;
  int iVar3;
  code *pcVar4;
  uint uVar5;
  uint uVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  
  FUN_ffffff8008014090();
  lVar8 = *(long *)(param_1 + 0x10);
  puVar7 = *(undefined8 **)(lVar8 + 0x630);
  lVar10 = *(long *)(lVar8 + 0x640);
  FUN_ffffff8008681820(lVar8 + 0x18);
  lVar2 = *(long *)(*(long *)(lVar8 + 0x10) + 0x90);
  if ((lVar2 == 0) || (pcVar4 = *(code **)(lVar2 + 0x20), pcVar4 == (code *)0x0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = (*pcVar4)(param_1);
    if (iVar1 < 0) {
      FUN_ffffff8008371618
                (*(undefined8 *)(*(long *)(lVar8 + 8) + 0x18),
                 s_ASoC__machine_prepare_error___d_ffffff80087e0248,iVar1);
      goto LAB_ffffff80084b0f64;
    }
  }
  lVar2 = *(long *)(puVar7[1] + 0x90);
  if ((lVar2 != 0) && (pcVar4 = *(code **)(lVar2 + 0x28), pcVar4 != (code *)0x0)) {
    iVar1 = (*pcVar4)(param_1);
    if (iVar1 < 0) {
      FUN_ffffff8008371618(*puVar7,s_ASoC__platform_prepare_error___d_ffffff80087e0270,iVar1);
      goto LAB_ffffff80084b0f64;
    }
  }
  uVar5 = *(uint *)(lVar8 + 0x658);
  uVar6 = 0;
  if (uVar5 != 0) {
    do {
      lVar9 = *(long *)(*(long *)(lVar8 + 0x650) + (long)(int)uVar6 * 8);
      lVar2 = *(long *)(*(long *)(lVar9 + 0x18) + 0x80);
      if ((lVar2 != 0) && (pcVar4 = *(code **)(lVar2 + 0x78), pcVar4 != (code *)0x0)) {
        iVar1 = (*pcVar4)(param_1,lVar9);
        if (iVar1 < 0) {
          FUN_ffffff8008371618
                    (*(undefined8 *)(lVar9 + 0x10),
                     s_ASoC__codec_DAI_prepare_error____ffffff80087e0298,iVar1);
          goto LAB_ffffff80084b0f64;
        }
        uVar5 = *(uint *)(lVar8 + 0x658);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar5);
  }
  lVar2 = *(long *)(*(long *)(lVar10 + 0x18) + 0x80);
  if ((lVar2 != 0) && (pcVar4 = *(code **)(lVar2 + 0x78), pcVar4 != (code *)0x0)) {
    iVar1 = (*pcVar4)(param_1,lVar10);
    if (iVar1 < 0) {
      FUN_ffffff8008371618
                (*(undefined8 *)(lVar10 + 0x10),s_ASoC__cpu_DAI_prepare_error___d_ffffff80087e02c0,
                 iVar1);
      goto LAB_ffffff80084b0f64;
    }
  }
  iVar3 = *(int *)(param_1 + 0x3c);
  if ((iVar3 == 0) && ((*(byte *)(lVar8 + 0x610) & 1) != 0)) {
    *(byte *)(lVar8 + 0x610) = *(byte *)(lVar8 + 0x610) & 0xfe;
    FUN_ffffff800803d568(lVar8 + 0x660);
    iVar3 = *(int *)(param_1 + 0x3c);
  }
  uVar6 = 0;
  FUN_ffffff80084af3c0(lVar8,iVar3,1);
  if (*(int *)(lVar8 + 0x658) != 0) {
    do {
      lVar2 = (long)(int)uVar6;
      uVar6 = uVar6 + 1;
      FUN_ffffff80084a12b8
                (*(undefined8 *)(*(long *)(lVar8 + 0x650) + lVar2 * 8),0,
                 *(undefined4 *)(param_1 + 0x3c));
    } while (uVar6 < *(uint *)(lVar8 + 0x658));
  }
  FUN_ffffff80084a12b8(lVar10,0,*(undefined4 *)(param_1 + 0x3c));
LAB_ffffff80084b0f64:
  FUN_ffffff8008681908(lVar8 + 0x18);
  return iVar1;
}

