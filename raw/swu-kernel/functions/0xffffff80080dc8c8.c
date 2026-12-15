// 功能：功能未能确认；检查 param_2 与掩码 2 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80080dc8c8
// address: 0xffffff80080dc8c8
// body: available
// range: 0xffffff80080dc8c8-0xffffff80080dc9f3 inclusive
// range: 0xffffff80080dc9f8-0xffffff80080dca0b inclusive
// range: 0xffffff80080dca10-0xffffff80080dca6b inclusive
// range: 0xffffff80080dca70-0xffffff80080dcb5b inclusive
// range: 0xffffff80080dcb60-0xffffff80080dcb73 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_ffffff80080dc8c8(long param_1,ulong param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  uint uVar6;
  
  if (((uint)param_2 >> 7 & 1) != 0) {
    FUN_ffffff80080d4fe8();
    return;
  }
  plVar4 = *(long **)(param_1 + 0x80);
  lVar5 = *plVar4;
  uVar1 = *(uint *)(lVar5 + 0x68);
  if ((uVar1 >> 0xd & 1) == 0) {
    return;
  }
  uVar6 = uVar1 & 0x4000;
  if ((uVar1 >> 0xe & 1) != 0) {
    iVar3 = FUN_ffffff80080d3ff8(plVar4);
    if (iVar3 != 0) {
      return;
    }
    FUN_ffffff80080d3e00(param_1,plVar4);
    uVar1 = *(uint *)(lVar5 + 0x68);
    uVar6 = uVar1 & 0x4000;
    if ((uVar1 >> 0xe & 1) != 0) {
      iVar2 = ((uint)((param_2 & 0xffffffff) >> 5) & 1) * 0x10;
      iVar3 = iVar2 + 4;
      if ((param_2 & 2) == 0) {
        iVar3 = iVar2;
      }
      iVar2 = iVar3 + 0x11;
      if ((param_2 & 8) == 0) {
        iVar2 = iVar3;
      }
      FUN_ffffff8008184a18
                (param_1,s_____s________>_irqs_off_ffffff80087905a0,iVar2,s__ffffff80086a4250);
      FUN_ffffff8008184a18
                (param_1,s_____s_________>_need_resched_ffffff80087905c8,iVar2,s__ffffff80086a4250);
      FUN_ffffff8008184a18
                (param_1,s_____s_________>_hardirq_softirq_ffffff80087905f0,iVar2,
                 s__ffffff80086a4250);
      FUN_ffffff8008184a18
                (param_1,s_____s_________>_preempt_depth_ffffff8008790618,iVar2,s__ffffff80086a4250)
      ;
      FUN_ffffff8008184a18(param_1,s_____s______ffffff8008790640,iVar2,s__ffffff80086a4250);
    }
  }
  FUN_ffffff8008183af8(param_1,0x23);
  if ((param_2 & 0x20) != 0) {
    FUN_ffffff8008184d80(param_1,s_TIME_ffffff8008790668);
  }
  if ((param_2 & 2) != 0) {
    FUN_ffffff8008184d80(param_1,&DAT_ffffff8008790680);
  }
  if ((param_2 & 8) != 0) {
    FUN_ffffff8008184d80(param_1,s_TASK_PID_ffffff8008790688);
  }
  if (uVar6 != 0) {
    FUN_ffffff8008184d80(param_1,&DAT_ffffff80087906a0);
  }
  if (((uint)param_2 >> 4 & 1) != 0) {
    FUN_ffffff8008184d80(param_1,s_DURATION_ffffff80087906a8);
  }
  FUN_ffffff8008184d80(param_1,s_FUNCTION_CALLS_ffffff80087906b8);
  FUN_ffffff8008183af8(param_1,0x23);
  if ((param_2 & 0x20) != 0) {
    FUN_ffffff8008184d80(param_1,s___ffffff80087906d8);
  }
  if ((param_2 & 2) != 0) {
    FUN_ffffff8008184d80(param_1,&DAT_ffffff80087906f0);
  }
  if ((param_2 & 8) != 0) {
    FUN_ffffff8008184d80(param_1,s_____ffffff80087906f8);
  }
  if (uVar6 != 0) {
    FUN_ffffff8008184d80(param_1,&DAT_ffffff80087906a0);
  }
  if ((param_2 & 0x10) != 0) {
    FUN_ffffff8008184d80(param_1,s_____ffffff8008790710);
  }
  FUN_ffffff8008184d80(param_1,s_________ffffff8008790720);
  return;
}

