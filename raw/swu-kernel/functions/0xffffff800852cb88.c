// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_ffffff800852cb88
// address: 0xffffff800852cb88
// body: available
// range: 0xffffff800852cb88-0xffffff800852cc63 inclusive
// range: 0xffffff800852cc68-0xffffff800852cd1b inclusive
// range: 0xffffff800852cd20-0xffffff800852cebb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800852cb88(long param_1,undefined8 param_2,long param_3)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  code *pcVar5;
  long *plVar6;
  long lVar7;
  byte *pbVar8;
  long lVar9;
  
  FUN_ffffff8008014090();
  lVar9 = *(long *)(param_3 + 0x20);
  pbVar8 = (byte *)(*(long *)(param_3 + 0xc0) + (ulong)*(ushort *)(param_3 + 0xb4));
  if (param_3 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x5f0) == 0) {
LAB_ffffff800852cbc8:
    uVar3 = *(ulong *)(param_3 + 0x58) & 0xfffffffffffffffe;
    if (uVar3 == 0) goto LAB_ffffff800852cbdc;
LAB_ffffff800852cbd4:
    if ((*(ushort *)(uVar3 + 0x60) >> 9 & 1) != 0) goto LAB_ffffff800852cbdc;
  }
  else {
    uVar3 = *(ulong *)(param_3 + 0x58) & 0xfffffffffffffffe;
    if (uVar3 != 0) goto LAB_ffffff800852cbd4;
    if ((((*(long *)(param_3 + 0x18) == 0) && ((*(ushort *)(pbVar8 + 6) & 0xff3f) == 0)) &&
        (*(undefined8 **)(&DAT_ffffff80089c2398 + (ulong)pbVar8[9] * 8) != (undefined8 *)0x0)) &&
       (pcVar5 = (code *)**(undefined8 **)(&DAT_ffffff80089c2398 + (ulong)pbVar8[9] * 8),
       pcVar5 != (code *)0x0)) {
      (*pcVar5)(param_3);
      pbVar8 = (byte *)(*(long *)(param_3 + 0xc0) + (ulong)*(ushort *)(param_3 + 0xb4));
      goto LAB_ffffff800852cbc8;
    }
LAB_ffffff800852cbdc:
    iVar1 = FUN_ffffff8008528c70
                      (param_3,*(undefined4 *)(pbVar8 + 0x10),*(undefined4 *)(pbVar8 + 0xc),
                       pbVar8[1],lVar9);
    if (iVar1 != 0) {
      if (iVar1 == -0x12) {
        lVar2 = tpidr_el1;
        lVar9 = *(long *)(param_1 + 400) + 0x278;
        *(long *)(lVar9 + lVar2) = *(long *)(lVar9 + lVar2) + 1;
      }
      goto LAB_ffffff800852cd70;
    }
  }
  if (5 < (*pbVar8 & 0xf)) {
    lVar2 = *(long *)(param_3 + 0xc0);
    if (((*(byte *)(param_3 + 0x86) & 1) != 0) &&
       ((*(uint *)(lVar2 + (ulong)*(uint *)(param_3 + 0xbc) + 0x20) & 0xffff) != 1)) {
      iVar1 = FUN_ffffff80084ccbc8(param_3,0,0,0x2080020);
      if (iVar1 != 0) {
        lVar2 = tpidr_el1;
        lVar9 = *(long *)(*(long *)(lVar9 + 0x498) + 0x188) + 0x68;
        *(long *)(lVar9 + lVar2) = *(long *)(lVar9 + lVar2) + 1;
        goto LAB_ffffff800852cd70;
      }
      lVar2 = *(long *)(param_3 + 0xc0);
    }
    lVar7 = lVar2 + (ulong)*(ushort *)(param_3 + 0xb4);
    *(byte *)(param_3 + 0x34) =
         ((*(byte *)(lVar2 + (ulong)*(ushort *)(param_3 + 0xb4)) & 0xf) + 0x3b) * '\x04';
    iVar1 = FUN_ffffff800852fbf0(*(undefined8 *)(lVar9 + 0x498),param_3 + 0x2c,param_3);
    if (iVar1 != 0) {
      lVar2 = tpidr_el1;
      lVar9 = *(long *)(*(long *)(lVar9 + 0x498) + 0x188) + 0x38;
      *(long *)(lVar9 + lVar2) = *(long *)(lVar9 + lVar2) + 1;
      goto LAB_ffffff800852cd70;
    }
    if (*(char *)(param_3 + 0x35) != '\0') {
      plVar6 = *(long **)(lVar9 + 0x2e0);
      if ((plVar6 != (long *)0x0) &&
         ((lVar2 = *(long *)(*(long *)(*plVar6 + 0x498) + 0x2a8), *(int *)(lVar2 + 0x28) == 0 ||
          ((int)plVar6[0x1d] == 0)))) {
        if (((*(int *)(lVar2 + 0x30) != 0) || ((int)plVar6[0x1e] != 0)) &&
           (iVar1 = FUN_ffffff80084f9280(), iVar1 != 0)) {
          FUN_ffffff80080fcfec(&DAT_ffffff80087e6e10,lVar7 + 0xc,lVar7 + 0x10);
        }
        goto LAB_ffffff800852cd70;
      }
      iVar1 = FUN_ffffff800852edc0(param_3,lVar9);
      if (iVar1 != 0) goto LAB_ffffff800852cd70;
    }
  }
  uVar3 = *(ulong *)(param_3 + 0x58) & 0xfffffffffffffffe;
  if (*(short *)(uVar3 + 0xa8) == 5) {
    lVar7 = tpidr_el1;
    lVar9 = *(long *)(param_1 + 0x188) + 0xb8;
    lVar2 = *(long *)(param_1 + 0x188) + 0xd8;
  }
  else {
    if (*(short *)(uVar3 + 0xa8) != 3) {
      if ((((byte)((*(byte *)(param_3 + 0x88) & 7) - 1) < 2) &&
          (plVar6 = *(long **)(lVar9 + 0x2e0), plVar6 != (long *)0x0)) &&
         ((*(int *)(*(long *)(*(long *)(*plVar6 + 0x498) + 0x2a8) + 0x7c) != 0 ||
          (*(int *)((long)plVar6 + 0x13c) != 0)))) {
LAB_ffffff800852cd70:
        FUN_ffffff80084c9b70(param_3);
        return 1;
      }
      goto LAB_ffffff800852ccfc;
    }
    lVar7 = tpidr_el1;
    lVar9 = *(long *)(param_1 + 0x188) + 200;
    lVar2 = *(long *)(param_1 + 0x188) + 0xe8;
  }
  *(long *)(lVar9 + lVar7) = *(long *)(lVar9 + lVar7) + 1;
  lVar9 = tpidr_el1;
  *(ulong *)(lVar2 + lVar9) = *(long *)(lVar2 + lVar9) + (ulong)*(uint *)(param_3 + 0x78);
  uVar3 = *(ulong *)(param_3 + 0x58) & 0xfffffffffffffffe;
LAB_ffffff800852ccfc:
  uVar4 = (**(code **)(uVar3 + 0x50))(param_3);
  return uVar4;
}

