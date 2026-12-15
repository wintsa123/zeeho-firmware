// 功能：功能未能确认；函数体调用了 FUN_ffffff80084949b8、FUN_ffffff8008494ab0。
// rea decompile_all
// name: FUN_ffffff80084b4c68
// address: 0xffffff80084b4c68
// body: available
// range: 0xffffff80084b4c68-0xffffff80084b4e83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80084b4c68(undefined8 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  
  lVar4 = (long)param_2;
  FUN_ffffff8008014090();
  uVar5 = *(undefined8 *)(param_1[0xc3] + lVar4 * 0x2e8 + 0xd0);
  FUN_ffffff80084949b8(uVar5);
  *(undefined4 *)(param_1 + lVar4 * 0x54 + 0x6a) = 1;
  FUN_ffffff8008494ab0(uVar5);
  uVar5 = *(undefined8 *)(param_1[0xc3] + lVar4 * 0x2e8 + 0xd0);
  iVar1 = *(int *)(param_1[2] + lVar4 * 4 + 0x78);
  if (*(int *)((long)param_1 + lVar4 * 0x2a0 + 0x354) - 8U < 2) {
    iVar2 = -0x16;
  }
  else {
    iVar2 = FUN_ffffff80084b3768(param_1,param_2);
    if (-1 < iVar2) {
      if (*(int *)((long)param_1 + lVar4 * 0x2a0 + 0x354) != 1) {
        iVar2 = FUN_ffffff80084b46f8(param_1,param_2);
        if (iVar2 < 0) {
LAB_ffffff80084b4df0:
          FUN_ffffff80084b4090(param_1,param_2);
          goto LAB_ffffff80084b4dfc;
        }
        if (*(int *)((long)param_1 + lVar4 * 0x2a0 + 0x354) != 2) {
          iVar2 = FUN_ffffff80084b4b00(param_1,param_2);
          if (iVar2 < 0) goto LAB_ffffff80084b4de4;
          FUN_ffffff80084b2eb8(param_1,param_2,0);
          if ((*(int *)((long)param_1 + lVar4 * 0x2a0 + 0x354) - 3U & 0xfffffffd) != 0) {
            if (iVar1 == 2) {
              iVar2 = FUN_ffffff80084b04d0(uVar5,1);
              if (iVar2 < 0) {
                FUN_ffffff8008371618
                          (*param_1,s_ASoC__bespoke_trigger_FE_failed___ffffff80087e0980,iVar2);
                goto LAB_ffffff80084b4de4;
              }
            }
            else {
              iVar2 = FUN_ffffff80084b1788(param_1,param_2,1);
              if (iVar2 < 0) {
                FUN_ffffff8008371618(*param_1,s_ASoC__trigger_FE_failed__d_ffffff80087e0480,iVar2);
LAB_ffffff80084b4de4:
                FUN_ffffff80084b4348(param_1,param_2);
                goto LAB_ffffff80084b4df0;
              }
            }
          }
        }
      }
      iVar2 = 0;
      goto LAB_ffffff80084b4d94;
    }
LAB_ffffff80084b4dfc:
    for (plVar3 = (long *)param_1[lVar4 * 0x54 + 0x18]; param_1 + lVar4 * 0x54 + 0x18 != plVar3;
        plVar3 = (long *)*plVar3) {
      if (*(int *)(plVar3[-3] + lVar4 * 0x2a0 + 0x354) != 4) {
        *(undefined4 *)(plVar3 + -1) = 1;
      }
    }
  }
  FUN_ffffff8008371618(*param_1,s_ASoC__failed_to_startup_some_BEs_ffffff80087e09a8);
LAB_ffffff80084b4d94:
  FUN_ffffff80084b2100(param_1,param_2);
  return iVar2;
}

