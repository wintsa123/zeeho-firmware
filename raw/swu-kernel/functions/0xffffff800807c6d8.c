// 功能：功能未能确认；检查 uVar4 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff800807c6d8
// address: 0xffffff800807c6d8
// body: available
// range: 0xffffff800807c6d8-0xffffff800807c953 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800807c6d8(long param_1)

{
  undefined4 uVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  
  FUN_ffffff8008014090();
  uVar1 = *(undefined4 *)(param_1 + 0x24);
  iVar3 = FUN_ffffff8008277110(&DAT_ffffff80089d3360,s_print_irq_desc_ffffff8008699e10);
  if (iVar3 != 0) {
    FUN_ffffff80080fcfec
              (s_irq__d__desc___p__depth___d__cou_ffffff800878ac90,uVar1,param_1,
               *(undefined4 *)(param_1 + 0x78),*(undefined4 *)(param_1 + 0x84),
               *(undefined4 *)(param_1 + 0x90));
    FUN_ffffff80080fcfec(s__>handle_irq_____p__ffffff800878acc8,*(undefined8 *)(param_1 + 0x60));
    FUN_ffffff80080b18f8
              (s_0percpu__failed_to_initialize____ffffff8008794c19 + 0x1f,
               *(undefined8 *)(param_1 + 0x60));
    FUN_ffffff80080fcfec(s__>irq_data_chip_____p__ffffff800878ace0,*(undefined8 *)(param_1 + 0x38));
    FUN_ffffff80080b18f8
              (s_0percpu__failed_to_initialize____ffffff8008794c19 + 0x1f,
               *(undefined8 *)(param_1 + 0x38));
    FUN_ffffff80080fcfec(s__>action_____p_ffffff800878acf8,*(undefined8 *)(param_1 + 0x68));
    if (*(undefined8 **)(param_1 + 0x68) != (undefined8 *)0x0) {
      FUN_ffffff80080fcfec
                (s__>action_>handler_____p__ffffff800878ad08,**(undefined8 **)(param_1 + 0x68));
      FUN_ffffff80080b18f8
                (s_0percpu__failed_to_initialize____ffffff8008794c19 + 0x1f,
                 **(undefined8 **)(param_1 + 0x68));
    }
    uVar4 = *(uint *)(param_1 + 0x70);
    if ((uVar4 >> 8 & 1) != 0) {
      FUN_ffffff80080fcfec(s__14s_set_ffffff800878ad38,s_IRQ_LEVEL_ffffff800878ad28);
      uVar4 = *(uint *)(param_1 + 0x70);
    }
    if ((uVar4 >> 9 & 1) != 0) {
      FUN_ffffff80080fcfec(s__14s_set_ffffff800878ad38,s_IRQ_PER_CPU_ffffff800878ad48);
      uVar4 = *(uint *)(param_1 + 0x70);
    }
    if ((uVar4 >> 10 & 1) != 0) {
      FUN_ffffff80080fcfec(s__14s_set_ffffff800878ad38,s_IRQ_NOPROBE_ffffff800878ad58);
      uVar4 = *(uint *)(param_1 + 0x70);
    }
    if ((uVar4 >> 0xb & 1) != 0) {
      FUN_ffffff80080fcfec(s__14s_set_ffffff800878ad38,s_IRQ_NOREQUEST_ffffff800878ad68);
      uVar4 = *(uint *)(param_1 + 0x70);
    }
    if ((uVar4 >> 0x10 & 1) != 0) {
      FUN_ffffff80080fcfec(s__14s_set_ffffff800878ad38,s_IRQ_NOTHREAD_ffffff800878ad78);
      uVar4 = *(uint *)(param_1 + 0x70);
    }
    if ((uVar4 >> 0xc & 1) != 0) {
      FUN_ffffff80080fcfec(s__14s_set_ffffff800878ad38,s_IRQ_NOAUTOEN_ffffff800878ad88);
    }
    uVar4 = *(uint *)(param_1 + 0x74);
    if ((uVar4 & 1) != 0) {
      FUN_ffffff80080fcfec(s__14s_set_ffffff800878ad38,s_IRQS_AUTODETECT_ffffff800878ad98);
      uVar4 = *(uint *)(param_1 + 0x74);
    }
    if ((uVar4 >> 6 & 1) != 0) {
      FUN_ffffff80080fcfec(s__14s_set_ffffff800878ad38,s_IRQS_REPLAY_ffffff800878ada8);
      uVar4 = *(uint *)(param_1 + 0x74);
    }
    if ((uVar4 >> 7 & 1) != 0) {
      FUN_ffffff80080fcfec(s__14s_set_ffffff800878ad38,s_IRQS_WAITING_ffffff800878adb8);
      uVar4 = *(uint *)(param_1 + 0x74);
    }
    if ((uVar4 >> 9 & 1) != 0) {
      FUN_ffffff80080fcfec(s__14s_set_ffffff800878ad38,s_IRQS_PENDING_ffffff800878adc8);
    }
  }
  lVar2 = tpidr_el1;
  *(int *)(*(long *)(param_1 + 0x58) + lVar2) = *(int *)(*(long *)(param_1 + 0x58) + lVar2) + 1;
  lVar2 = tpidr_el1;
  *(long *)(&DAT_ffffff800897cb18 + lVar2) = *(long *)(&DAT_ffffff800897cb18 + lVar2) + 1;
  *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
  _DAT_ffffff8008a9f0a8 = _DAT_ffffff8008a9f0a8 + 1;
  return;
}

