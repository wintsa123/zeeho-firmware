// 功能：功能未能确认；函数体调用了 FUN_ffffff80084ce4e8、FUN_ffffff80084c3ca0。
// rea decompile_all
// name: FUN_ffffff800854f8f8
// address: 0xffffff800854f8f8
// body: available
// range: 0xffffff800854f8f8-0xffffff800854fb27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800854f8f8(long param_1)

{
  int iVar1;
  byte bVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  long *plVar7;
  
  FUN_ffffff8008014090();
  plVar7 = *(long **)(param_1 + 0x130);
  if (plVar7 != (long *)0x0 && (long *)(param_1 + 0x130) != plVar7) {
    plVar6 = plVar7 + 5;
    bVar2 = *(byte *)((long)plVar7 + 0x34);
    if ((bVar2 >> 1 & 1) != 0) {
      plVar3 = plVar7;
      if ((bVar2 >> 4 & 1) == 0) {
        if (((*(byte *)((long)plVar7 + 0x86) & 1) != 0) &&
           ((*(uint *)(plVar7[0x18] + (ulong)*(uint *)((long)plVar7 + 0xbc) + 0x20) & 0xffff) != 1))
        {
          plVar3 = (long *)FUN_ffffff80084ce4e8(plVar7,0x2080020);
          if (plVar3 == (long *)0x0) {
            return 0xfffffff4;
          }
          *(int *)(param_1 + 0x140) = *(int *)(param_1 + 0x140) + -1;
          lVar4 = *plVar7;
          plVar6 = (long *)plVar7[1];
          *plVar7 = 0;
          plVar7[1] = 0;
          *(long **)(lVar4 + 8) = plVar6;
          *plVar6 = lVar4;
          *(byte *)((long)plVar3 + 0x86) = *(byte *)((long)plVar3 + 0x86) | 2;
          *(undefined4 *)(plVar3[0x18] + (ulong)*(uint *)((long)plVar3 + 0xbc) + 0x20) = 0x10001;
          lVar4 = *(long *)(param_1 + 0x130);
          *plVar3 = lVar4;
          plVar3[1] = param_1 + 0x130;
          *(long **)(param_1 + 0x130) = plVar3;
          *(long **)(lVar4 + 8) = plVar3;
          *(int *)(param_1 + 0x140) = *(int *)(param_1 + 0x140) + 1;
          *(ulong *)(param_1 + 0x60) = *(ulong *)(param_1 + 0x60) | 0x4000;
          *(int *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) - (int)plVar7[0x1a];
          if ((*(long *)(*(long *)(param_1 + 0x28) + 0xd0) != 0) &&
             (iVar1 = (int)plVar7[0x1a] + *(int *)(param_1 + 0xd8), *(int *)(param_1 + 0xd8) = iVar1
             , 0x1fffff < iVar1)) {
            FUN_ffffff80084c3ca0(param_1,0x100000);
          }
          FUN_ffffff80084c9e18(plVar7);
          *(int *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) + (int)plVar3[0x1a];
          if (*(long *)(*(long *)(param_1 + 0x28) + 0xd0) == 0) {
            plVar6 = plVar3 + 5;
            bVar2 = *(byte *)((long)plVar3 + 0x34);
          }
          else {
            plVar6 = plVar3 + 5;
            *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xd8) - (int)plVar3[0x1a];
            bVar2 = *(byte *)((long)plVar3 + 0x34);
          }
        }
        *(byte *)((long)plVar6 + 0xc) = bVar2 & 0x7f | 0x10;
        if ((*(byte *)(param_1 + 0x5d2) & 1) == 0) {
          *(byte *)((long)plVar6 + 0xc) = bVar2 & 0x3f | 0x10;
        }
        else if ((((*(uint *)(*(long *)(param_1 + 0x420) + 0x14) >> 1 & 1) != 0) &&
                 (*(byte *)(param_1 + 0x2cc) = *(byte *)(param_1 + 0x2cc) | 2,
                 (1 << (ulong)(*(byte *)(param_1 + 0x12) & 0x1f) & 0xffffefbfU) != 0)) &&
                (lVar4 = *(long *)(param_1 + 0x2a8), lVar4 != 0)) {
          if ((1 << (ulong)(*(byte *)(param_1 + 0x12) & 0x1f) & 0xffffefbfU) == 0) {
            lVar4 = 0;
          }
          *(byte *)(lVar4 + 0x49) = *(byte *)(lVar4 + 0x49) | 2;
        }
      }
      uVar5 = FUN_ffffff800854bf38(param_1,plVar3,1,0x2080020,*(undefined4 *)(param_1 + 0x4e0));
      return uVar5;
    }
  }
  return 0xfffffff2;
}

