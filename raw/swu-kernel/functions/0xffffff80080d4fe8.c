// 功能：功能未能确认；函数体调用了 FUN_ffffff80080d0210、FUN_ffffff8008184d80。
// rea decompile_all
// name: FUN_ffffff80080d4fe8
// address: 0xffffff80080d4fe8
// body: available
// range: 0xffffff80080d4fe8-0xffffff80080d50ab inclusive
// range: 0xffffff80080d50b0-0xffffff80080d50fb inclusive
// range: 0xffffff80080d5100-0xffffff80080d513f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80080d4fe8(long param_1)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  
  plVar4 = *(long **)(param_1 + 0x80);
  uVar1 = *(uint *)(*plVar4 + 0x68);
  if ((uVar1 >> 0xd & 1) != 0) {
    if ((plVar4[0xb] & 1U) == 0) {
      if ((uVar1 >> 3 & 1) == 0) {
        lVar3 = plVar4[2];
        if ((uVar1 >> 0x12 & 1) == 0) {
          if ((uVar1 >> 0x18 & 1) == 0) {
            FUN_ffffff80080d0210(lVar3,param_1);
            FUN_ffffff8008184d80(param_1,s___TASK_PID_CPU__TIMESTAMP_FUNCTI_ffffff800878f578);
          }
          else {
            FUN_ffffff80080d0210(lVar3,param_1);
            FUN_ffffff8008184d80(param_1,s___TASK_PID_TGID_CPU__TIMESTAMP_F_ffffff800878f4f8);
            FUN_ffffff8008184d80(param_1,s_______________ffffff800878f538);
          }
        }
        else if ((uVar1 >> 0x18 & 1) == 0) {
          FUN_ffffff80080d0210(lVar3,param_1);
          FUN_ffffff8008184d80(param_1,s__________>_irqs_off___________>_n_ffffff800878f388);
        }
        else {
          FUN_ffffff80080d0210(lVar3,param_1);
          FUN_ffffff8008184d80(param_1,s__________>_irqs_off_ffffff800878f1c0);
          FUN_ffffff8008184d80(param_1,s___________>_need_resched_ffffff800878f200);
          FUN_ffffff8008184d80(param_1,s____________>_hardirq_softirq_ffffff800878f240);
          FUN_ffffff8008184d80(param_1,s____________>_preempt_depth_ffffff800878f288);
          FUN_ffffff8008184d80(param_1,s_________delay_ffffff800878f2c8);
          FUN_ffffff8008184d80(param_1,s___TASK_PID_TGID_CPU_______TIMEST_ffffff800878f300);
          FUN_ffffff8008184d80(param_1,s____________________ffffff800878f348);
        }
      }
    }
    else {
      iVar2 = FUN_ffffff80080d3ff8(plVar4);
      if ((iVar2 == 0) && (FUN_ffffff80080d3e00(param_1,plVar4), (uVar1 >> 3 & 1) == 0)) {
        FUN_ffffff8008184d80(param_1,s___________>_CPU_____________>_ir_ffffff800878f050);
      }
    }
  }
  return;
}

