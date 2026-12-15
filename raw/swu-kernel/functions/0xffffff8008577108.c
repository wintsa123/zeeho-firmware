// 功能：功能未能确认；函数体调用了 FUN_ffffff8008184a18、FUN_ffffff8008185568。
// rea decompile_all
// name: FUN_ffffff8008577108
// address: 0xffffff8008577108
// body: available
// range: 0xffffff8008577108-0xffffff800857716b inclusive
// range: 0xffffff8008577170-0xffffff8008577293 inclusive
// range: 0xffffff8008577298-0xffffff80085772f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008577108(long param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  long lVar6;
  uint uVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  
  FUN_ffffff8008014090();
  if (param_2 == (uint *)0x1) {
    FUN_ffffff8008184a18
              (param_1,s___127s_ffffff80087e6ba0,
               s_Iface_Destination_Gateway_Flags_R_ffffff80087e80f0);
  }
  else {
    plVar9 = *(long **)(param_2 + 2);
    uVar2 = (*param_2 & 0xff00ff00) >> 8 | (*param_2 & 0xff00ff) << 8;
    uVar2 = uVar2 >> 0x10 | uVar2 << 0x10;
    if (plVar9 != (long *)0x0) {
      lVar10 = *(long *)(*(long *)(param_1 + 0x80) + 8);
      do {
        while( true ) {
          uVar4 = 0;
          lVar6 = plVar9[2];
          iVar3 = 0x20 - (uint)*(byte *)((long)plVar9 + 0x1b);
          if (iVar3 != 0) {
            uVar4 = -1 << (ulong)(0x20U - iVar3 & 0x1f);
            uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
            uVar4 = uVar4 >> 0x10 | uVar4 << 0x10;
          }
          uVar1 = (uint)(*(byte *)((long)plVar9 + 0x19) - 7 < 2) << 9;
          uVar7 = uVar1;
          if ((lVar6 != 0) && (uVar7 = uVar1 | 2, *(int *)(lVar6 + 0x94) == 0)) {
            uVar7 = uVar1;
          }
          uVar1 = uVar7 | 4;
          if (uVar4 != 0xffffffff) {
            uVar1 = uVar7;
          }
          if (((*(byte *)((long)plVar9 + 0x19) - 3 & 0xfd) == 0) ||
             (*(int *)((long)plVar9 + 0x1c) != *(int *)(lVar10 + 0x10))) break;
          *(long *)(param_1 + 0x20) = *(long *)(param_1 + 0x18) + 0x7f;
          if (lVar6 == 0) {
            FUN_ffffff8008184a18
                      (param_1,s____08X__08X__04X__d__u__d__08X___ffffff80087e8170,uVar2,0,uVar1 | 1
                       ,0,0,0,uVar4,0,0,0);
          }
          else {
            pcVar5 = *(char **)(lVar6 + 0x68);
            if (pcVar5 == (char *)0x0) {
              pcVar5 = s_struct_shrinker___ffffff8008793508 + 0x10;
            }
            lVar8 = *(long *)(lVar6 + 0x48);
            iVar3 = *(int *)(lVar8 + 0x1c) + 0x28;
            if (*(int *)(lVar8 + 0x1c) == 0) {
              iVar3 = 0;
            }
            FUN_ffffff8008184a18
                      (param_1,s__s__08X__08X__04X__d__u__d__08X___ffffff80087e8140,pcVar5,uVar2,
                       *(undefined4 *)(lVar6 + 0x94),uVar1 | 1,0,0,*(undefined4 *)(lVar6 + 0x40),
                       uVar4,iVar3,*(undefined4 *)(lVar8 + 8),*(uint *)(lVar8 + 0xc) >> 3);
          }
          FUN_ffffff8008185568(param_1,10);
          plVar9 = (long *)*plVar9;
          if (plVar9 == (long *)0x0) {
            return 0;
          }
        }
        plVar9 = (long *)*plVar9;
      } while (plVar9 != (long *)0x0);
    }
  }
  return 0;
}

