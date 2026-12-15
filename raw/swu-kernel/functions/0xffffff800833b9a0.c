// 功能：功能未能确认；检查 *puVar4 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff800833b9a0
// address: 0xffffff800833b9a0
// body: available
// range: 0xffffff800833b9a0-0xffffff800833ba4b inclusive
// range: 0xffffff800833ba50-0xffffff800833ba8b inclusive
// range: 0xffffff800833ba90-0xffffff800833bbb3 inclusive
// range: 0xffffff800833bbb8-0xffffff800833bbf7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800833b9a0(long param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  ulong *puVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  code *pcVar8;
  undefined8 local_28;
  ulong *local_20;
  code *pcStack_18;
  undefined8 ******local_10;
  undefined8 ******ppppppuStack_8;
  
  puVar4 = (ulong *)sp_el0;
  FUN_ffffff8008014090();
  local_10 = &local_10;
  local_28 = 0;
  pcStack_18 = FUN_ffffff800806e278;
  local_20 = puVar4;
  ppppppuStack_8 = local_10;
  if (((uint)*(undefined8 *)(param_2 + 0x1e0) >> 1 & 1) == 0) {
    if ((*(uint *)(param_3 + 0x40) >> 0xb & 1) == 0) {
      lVar1 = param_1 + 0xa8;
      uVar3 = *(uint *)(param_2 + 0x138);
      lVar2 = param_1 + 0xb8;
      uVar6 = FUN_ffffff8008683c10(lVar1);
      *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + 1;
      *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb0) + -1;
      FUN_ffffff8008684008(lVar1,uVar6);
      while( true ) {
        if ((((*(uint *)(param_2 + 0x138) & 0x100f) != 0) && ((*(ulong *)(param_1 + 0xf0) & 1) != 0)
            ) && (pcVar8 = *(code **)(*(long *)(param_1 + 0xa0) + 8), pcVar8 != (code *)0x0)) {
          (*pcVar8)(param_1,1);
        }
        FUN_ffffff800806dc18(lVar2,&local_28,1);
        iVar5 = FUN_ffffff800832f2e8(param_3);
        if ((iVar5 != 0) || ((*(ulong *)(param_1 + 0xf0) & 1) == 0)) break;
        if ((((uVar3 & 0x800) != 0) || ((code *)**(undefined8 **)(param_1 + 0xa0) == (code *)0x0))
           || (iVar5 = (*(code *)**(undefined8 **)(param_1 + 0xa0))(param_1), iVar5 != 0)) {
          FUN_ffffff800806dd70(lVar2,&local_28);
          uVar6 = FUN_ffffff8008683c10(lVar1);
          iVar5 = FUN_ffffff800832f2e8(param_3);
          if (iVar5 == 0) {
            *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + -1;
            *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb0) + 1;
            FUN_ffffff8008684008(lVar1,uVar6);
          }
          else {
            *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + -1;
            FUN_ffffff8008684008(lVar1,uVar6);
          }
          goto LAB_ffffff800833ba24;
        }
        if ((*puVar4 & 1) != 0) goto LAB_ffffff800833bb18;
        FUN_ffffff800833c160(param_2);
        FUN_ffffff800867fc20();
        FUN_ffffff800833c0b8(param_2);
      }
      uVar6 = 0xfffffff5;
      if ((*(ulong *)(param_1 + 0xe8) & 1) != 0) goto LAB_ffffff800833bb1c;
LAB_ffffff800833bb18:
      uVar6 = 0xfffffe00;
LAB_ffffff800833bb1c:
      FUN_ffffff800806dd70(lVar2,&local_28);
      uVar7 = FUN_ffffff8008683c10(lVar1);
      iVar5 = FUN_ffffff800832f2e8(param_3);
      if (iVar5 == 0) {
        *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + -1;
        *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb0) + 1;
        FUN_ffffff8008684008(lVar1,uVar7);
        return uVar6;
      }
      *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + -1;
      FUN_ffffff8008684008(lVar1,uVar7);
      return uVar6;
    }
    if (((*(uint *)(param_2 + 0x138) & 0x100f) != 0) &&
       (pcVar8 = *(code **)(*(long *)(param_1 + 0xa0) + 8), pcVar8 != (code *)0x0)) {
      (*pcVar8)(param_1,1);
    }
  }
LAB_ffffff800833ba24:
  FUN_ffffff800826f480(2,param_1 + 0xf0);
  return 0;
}

