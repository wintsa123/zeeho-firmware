// 功能：功能未能确认；函数体调用了 FUN_ffffff80080d0110、FUN_ffffff8008184a18。
// rea decompile_all
// name: FUN_ffffff80080d3e00
// address: 0xffffff80080d3e00
// body: available
// range: 0xffffff80080d3e00-0xffffff80080d3fe3 inclusive
// range: 0xffffff80080d3fe8-0xffffff80080d3ff3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80080d3e00(undefined8 param_1,long param_2)

{
  long lVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 local_10;
  undefined8 uStack_8;
  
  uVar4 = DAT_ffffff80089d8c70;
  lVar2 = *(long *)(param_2 + 0x10);
  uVar6 = **(undefined8 **)(param_2 + 8);
  lVar1 = *(long *)(lVar2 + 0x10) + (&DAT_ffffff80089be8c8)[*(int *)(lVar2 + 0x20)];
  FUN_ffffff80080d0110(lVar2 + 8,lVar2 + 0x10,&uStack_8,&local_10);
  FUN_ffffff8008184a18
            (param_1,s____s_latency_trace_v1_1_5_on__s_ffffff800878ee58,uVar6,&DAT_ffffff8008788440)
  ;
  FUN_ffffff8008184d80(param_1,s__________________________________ffffff800878ee80);
  uVar7 = 0;
  uVar8 = 0;
  uVar9 = 0;
  FUN_ffffff8008184a18
            (param_1,s___latency___lu_us____lu__lu__CPU_ffffff800878eed0,
             *(ulong *)(lVar1 + 0x18) / 1000,local_10,uStack_8,*(undefined4 *)(lVar2 + 0x20),
             s_preempt_ffffff800878eec8,0,0,0,0);
  uVar5 = FUN_ffffff800828b4a8(DAT_ffffff80089bd8c8 & 0xf);
  FUN_ffffff8008184a18(param_1,s__P__d__ffffff800878ef18,uVar5);
  FUN_ffffff8008184d80(param_1,s_____________________ffffff800878ef28);
  iVar3 = *(int *)(lVar1 + 100);
  if (*(int *)(lVar1 + 100) == -1) {
    iVar3 = DAT_ffffff80089cda98;
  }
  FUN_ffffff8008184a18
            (param_1,s_____task____16s__d__uid__d_nice__ffffff800878ef40,lVar1 + 0x68,
             *(undefined4 *)(lVar1 + 0x60),iVar3,*(undefined8 *)(lVar1 + 0x38),
             *(undefined8 *)(lVar1 + 0x40),*(undefined8 *)(lVar1 + 0x48),uVar7,uVar8,uVar9);
  FUN_ffffff8008184d80(param_1,s_____________________ffffff800878ef28);
  if (*(long *)(lVar1 + 0x20) != 0) {
    param_2 = param_2 + 0x1098;
    FUN_ffffff8008184d80(param_1,s____>_started_at__ffffff800878ef80);
    FUN_ffffff80080d82d8(param_2,*(undefined8 *)(lVar1 + 0x20),uVar4 & 7);
    FUN_ffffff80080d9470(param_1,param_2);
    FUN_ffffff8008184d80(param_1,s____>_ended_at__ffffff800878ef98);
    FUN_ffffff80080d82d8(param_2,*(undefined8 *)(lVar1 + 0x28),uVar4 & 7);
    FUN_ffffff80080d9470(param_1,param_2);
    FUN_ffffff8008184d80(param_1,&DAT_ffffff800878efb0);
  }
  FUN_ffffff8008184d80(param_1,&DAT_ffffff800878ee40);
  return;
}

