// 功能：功能未能确认；函数体调用了 FUN_ffffff8008683ba8、FUN_ffffff8008122e88。
// rea decompile_all
// name: FUN_ffffff800824c448
// address: 0xffffff800824c448
// body: available
// range: 0xffffff800824c448-0xffffff800824c623 inclusive
// range: 0xffffff800824c628-0xffffff800824c637 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800824c448(long param_1,uint param_2)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  int iVar6;
  
  uVar5 = (ulong)param_2;
  FUN_ffffff8008014090();
  FUN_ffffff8008683ba8(*(undefined8 *)(param_1 + 0x458));
  *(ulong *)(param_1 + 0x4f0) = uVar5;
  iVar6 = param_2 - (param_2 >> 3);
  uVar3 = iVar6 + 1;
  iVar6 = (iVar6 - (param_2 >> 4)) + -1;
  if (uVar5 < (ulong)(long)(int)uVar3) {
    uVar3 = param_2;
  }
  *(uint *)(param_1 + 0x4f8) = uVar3;
  if (iVar6 < 1) {
    iVar6 = 1;
  }
  lVar1 = param_1 + 0x30;
  *(int *)(param_1 + 0x4fc) = iVar6;
  if (param_1 == -0x30) goto LAB_ffffff800824c524;
  iVar2 = *(int *)(param_1 + 0x3c);
  if (iVar2 < (int)uVar3) {
    if (iVar2 < iVar6) {
      if (lVar1 != *(long *)(param_1 + 0x30) + 0x30) goto LAB_ffffff800824c4d0;
      FUN_ffffff8008122e88(*(undefined8 *)(*(long *)(param_1 + 0x30) + 0x2c0),1);
    }
LAB_ffffff800824c564:
    iVar4 = *(int *)(param_1 + 0x38);
    if (iVar4 < (int)uVar3) {
LAB_ffffff800824c4dc:
      if ((iVar4 < iVar6) && (lVar1 == *(long *)(param_1 + 0x30) + 0x30)) {
        FUN_ffffff8008122e88(*(undefined8 *)(*(long *)(param_1 + 0x30) + 0x2c0),0);
      }
LAB_ffffff800824c4f4:
      iVar2 = *(int *)(param_1 + 0x3c);
      uVar5 = *(ulong *)(param_1 + 0x4f0);
      goto LAB_ffffff800824c4fc;
    }
    if (lVar1 != *(long *)(param_1 + 0x30) + 0x30) goto LAB_ffffff800824c4f4;
    FUN_ffffff8008123238(*(undefined8 *)(*(long *)(param_1 + 0x30) + 0x2c0),0);
    uVar5 = *(ulong *)(param_1 + 0x4f0);
    if (uVar5 <= (ulong)(long)*(int *)(param_1 + 0x3c)) goto LAB_ffffff800824c504;
LAB_ffffff800824c59c:
    *(uint *)(param_1 + 0x80) = *(uint *)(param_1 + 0x80) & 0xfffffffe;
    FUN_ffffff800806db08(param_1 + 0x68,3,1,0);
    uVar3 = *(uint *)(param_1 + 0x80);
    if ((ulong)(long)*(int *)(param_1 + 0x38) < *(ulong *)(param_1 + 0x4f0)) {
LAB_ffffff800824c5d0:
      *(uint *)(param_1 + 0x80) = uVar3 & 0xfffffffd;
      FUN_ffffff800806db08(param_1 + 0x50,3,1,0);
      FUN_ffffff8008684060(*(undefined8 *)(param_1 + 0x458));
      return 0;
    }
  }
  else {
    if (lVar1 == *(long *)(param_1 + 0x30) + 0x30) {
      FUN_ffffff8008123238(*(undefined8 *)(*(long *)(param_1 + 0x30) + 0x2c0),1);
      goto LAB_ffffff800824c564;
    }
LAB_ffffff800824c4d0:
    iVar4 = *(int *)(param_1 + 0x38);
    if (iVar4 < (int)uVar3) goto LAB_ffffff800824c4dc;
LAB_ffffff800824c4fc:
    if ((ulong)(long)iVar2 < uVar5) goto LAB_ffffff800824c59c;
LAB_ffffff800824c504:
    uVar3 = *(uint *)(param_1 + 0x80) | 1;
    *(uint *)(param_1 + 0x80) = uVar3;
    if ((ulong)(long)*(int *)(param_1 + 0x38) < uVar5) goto LAB_ffffff800824c5d0;
  }
  *(uint *)(param_1 + 0x80) = uVar3 | 2;
LAB_ffffff800824c524:
  FUN_ffffff8008684060(*(undefined8 *)(param_1 + 0x458));
  return 0;
}

