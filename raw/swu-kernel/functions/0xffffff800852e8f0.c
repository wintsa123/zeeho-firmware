// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff800852e8f0
// address: 0xffffff800852e8f0
// body: available
// range: 0xffffff800852e8f0-0xffffff800852eadb inclusive
// range: 0xffffff800852eae0-0xffffff800852eaeb inclusive
// range: 0xffffff800852eaf0-0xffffff800852eb0b inclusive
// range: 0xffffff800852eb10-0xffffff800852eb33 inclusive
// range: 0xffffff800852eb38-0xffffff800852eb53 inclusive
// range: 0xffffff800852eb58-0xffffff800852eb63 inclusive
// range: 0xffffff800852eb68-0xffffff800852eca3 inclusive
// range: 0xffffff800852eca8-0xffffff800852ed03 inclusive
// range: 0xffffff800852ed70-0xffffff800852ed7b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800852e8f0(long param_1)

{
  long *plVar1;
  undefined8 *puVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  
  FUN_ffffff8008014090();
  if (((*(byte *)(param_1 + 0x88) & 7) != 0) || (*(long *)(param_1 + 0x18) != 0))
  goto LAB_ffffff800852eabc;
  if ((*(int *)(param_1 + 0x7c) != 0) &&
     ((lVar11 = *(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc),
      *(short *)(lVar11 + 2) != 0 && (*(short *)(lVar11 + 6) == 0)))) {
    FUN_ffffff80084d0a30(param_1);
    goto LAB_ffffff800852eabc;
  }
  if ((((*(int *)(*(long *)(*(long *)(param_1 + 0x20) + 0x498) + 0x12c0) != 0) ||
       (*(long *)(param_1 + 0x68) != 0)) &&
      ((*(ushort *)((*(ulong *)(param_1 + 0x58) & 0xfffffffffffffffe) + 0x60) >> 2 & 1) == 0)) &&
     (iVar6 = FUN_ffffff8008591ba0(0,2,param_1,2), iVar6 == 0)) goto LAB_ffffff800852eabc;
  if ((*(char *)(param_1 + 0x39) != '\0') && (cVar4 = FUN_ffffff800852cec0(param_1), cVar4 != '\0'))
  {
    return 0;
  }
  if ((*(byte *)(param_1 + 0x89) & 3) == 2) {
    *(byte *)(param_1 + 0x89) = *(byte *)(param_1 + 0x89) & 0xfc;
  }
  lVar11 = *(long *)(*(long *)(param_1 + 0x20) + 0x498);
  if (*(byte *)(*(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4) + 8) < 2) {
    lVar8 = tpidr_el1;
    lVar11 = *(long *)(lVar11 + 0x188) + 0x38;
    *(long *)(lVar11 + lVar8) = *(long *)(lVar11 + lVar8) + 1;
    FUN_ffffff8008565ad8(param_1,0xb,0,0,param_1 + 0x2c);
    goto LAB_ffffff800852eabc;
  }
  uVar10 = *(ulong *)(param_1 + 0x58) & 0xfffffffffffffffe;
  if ((*(int *)(lVar11 + 0x12bc) != 0) && ((*(ushort *)(uVar10 + 0x60) >> 1 & 1) == 0)) {
    iVar6 = FUN_ffffff8008591ad0(param_1,2);
    if (iVar6 == 0) goto LAB_ffffff800852eabc;
    uVar10 = *(ulong *)(param_1 + 0x58) & 0xfffffffffffffffe;
  }
  if (((*(byte *)(param_1 + 0x38) & 1) != 0) && (*(char *)(uVar10 + 0xab) != '\0')) {
    FUN_ffffff8008565ad8(param_1,3,5,0,param_1 + 0x2c);
    goto LAB_ffffff800852eabc;
  }
  *(ushort *)(param_1 + 0x3c) = *(ushort *)(param_1 + 0x3c) | 1;
  if (((*(int *)(*(long *)(*(long *)(uVar10 + 0x18) + 0x498) + 0x5e4) == 0) &&
      ((*(byte *)(uVar10 + 0xb4) & 1) == 0)) &&
     ((*(uint *)(*(ulong *)(uVar10 + 0x28) & 0xfffffffffffffffc) >> 2 & 1) == 0)) {
    uVar5 = *(uint *)(*(long *)(uVar10 + 0x18) + 0x240);
    if (0xffff < uVar5) {
      uVar5 = 0xffff;
    }
  }
  else {
    uVar5 = (**(code **)(*(long *)(uVar10 + 0x20) + 0x20))(uVar10);
  }
  lVar8 = *(long *)(param_1 + 0xc0);
  if ((uVar5 < *(uint *)(param_1 + 0x78)) &&
     ((*(ushort *)(lVar8 + (ulong)*(ushort *)(param_1 + 0xb4) + 6) >> 6 & 1) != 0)) {
    if (uVar5 < *(ushort *)(param_1 + 0x3e)) {
LAB_ffffff800852ea58:
      puVar2 = (undefined8 *)sp_el0;
      *(int *)(puVar2 + 2) = *(int *)(puVar2 + 2) + 1;
      lVar8 = tpidr_el1;
      plVar1 = (long *)(*(long *)(lVar11 + 0x188) + 0xa8 + lVar8);
      do {
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar3) {
          *plVar1 = *plVar1 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      iVar6 = *(int *)(puVar2 + 2);
      *(int *)(puVar2 + 2) = iVar6 + -1;
      if ((iVar6 + -1 == 0) && (((uint)*puVar2 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
      FUN_ffffff8008565ad8(param_1,3,4,uVar5 >> 0x10 | uVar5 << 0x10,param_1 + 0x2c);
      goto LAB_ffffff800852eabc;
    }
    if ((*(byte *)(param_1 + 0x88) >> 3 & 1) == 0) {
      if ((*(short *)(lVar8 + (ulong)*(uint *)(param_1 + 0xbc) + 2) == 0) ||
         (cVar4 = FUN_ffffff80084c9840(param_1,uVar5), cVar4 == '\0')) goto LAB_ffffff800852ea58;
      lVar8 = *(long *)(param_1 + 0xc0);
    }
  }
  uVar5 = ((uint)*(ushort *)(*(long *)(uVar10 + 0x18) + 0x246) +
           (uint)*(ushort *)(*(long *)(uVar10 + 0x18) + 0x24a) & 0xfffffff0) + 0x10 +
          (uint)*(ushort *)(uVar10 + 0x68);
  if ((*(byte *)(param_1 + 0x86) & 1) == 0) {
    uVar9 = (int)*(undefined8 *)(param_1 + 200) - (int)lVar8;
    if (uVar5 <= uVar9) goto LAB_ffffff800852ec14;
    bVar3 = false;
LAB_ffffff800852ec9c:
    iVar6 = uVar5 - uVar9;
  }
  else {
    uVar9 = (int)*(undefined8 *)(param_1 + 200) - (int)lVar8;
    bVar3 = (*(uint *)(lVar8 + (ulong)*(uint *)(param_1 + 0xbc) + 0x20) & 0xffff) != 1;
    iVar6 = 0;
    if (uVar9 < uVar5) goto LAB_ffffff800852ec9c;
  }
  if (bVar3 || iVar6 != 0) {
    iVar6 = FUN_ffffff80084ccbc8(param_1,iVar6 + 0x7fU & 0xffffff80,0,0x2080020);
    if (iVar6 != 0) {
LAB_ffffff800852eabc:
      FUN_ffffff80084c9b70(param_1);
      return 1;
    }
    lVar8 = *(long *)(param_1 + 0xc0);
  }
LAB_ffffff800852ec14:
  lVar8 = lVar8 + (ulong)*(ushort *)(param_1 + 0xb4);
  uVar5 = *(ushort *)(lVar8 + 10) + 1;
  if (0xfffe < uVar5) {
    uVar5 = *(ushort *)(lVar8 + 10) + 2;
  }
  *(char *)(lVar8 + 8) = *(char *)(lVar8 + 8) + -1;
  *(short *)(lVar8 + 10) = (short)uVar5;
  if ((((*(ushort *)(param_1 + 0x3c) >> 5 & 1) != 0) && (*(char *)(param_1 + 0x35) == '\0')) &&
     (*(long *)(param_1 + 0x68) == 0)) {
    FUN_ffffff800852b510(param_1);
  }
  *(uint *)(param_1 + 0x90) =
       (uint)(byte)(&DAT_ffffff8008705560)[(int)(*(byte *)(lVar8 + 1) >> 1 & 0xf)];
  uVar7 = FUN_ffffff800852e850(lVar11,0,param_1);
  return uVar7;
}

