// 功能：功能未能确认；可见将 1 写入 lVar5 偏移 200 处的操作。
// rea decompile_all
// name: FUN_ffffff80081eb924
// address: 0xffffff80081eb924
// body: available
// range: 0xffffff80081eb924-0xffffff80081eb927 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80081eb924(long param_1)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined4 uStack_44;
  long lStack_40;
  int aiStack_38 [2];
  undefined8 uStack_30;
  int iStack_20;
  long lStack_18;
  long lStack_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  lVar5 = *(long *)(param_1 + 0x458);
  lVar7 = *(long *)(lVar5 + 0x128);
  FUN_ffffff8008681820();
  if ((*(int *)(lVar5 + 0xc4) == -1) || (iVar2 = 0, *(int *)(lVar5 + 200) == 0)) {
    lStack_18 = 0;
    lStack_10 = 0;
    uStack_8 = 0;
    iVar6 = 0;
    uVar8 = 0;
    aiStack_38[0] = 2;
    uStack_30 = 0;
    uVar3 = 2;
    iStack_20 = 0;
    uVar9 = (ulong)(0x20000 >> (*(byte *)(param_1 + 0x14) & 0x1f));
    uVar4 = *(ulong *)(lVar5 + 0x30);
LAB_ffffff80081eb9c4:
    if (uVar3 < uVar4) {
      do {
        if ((uVar8 & uVar9 - 1) == 0) {
          iVar2 = 0;
          uVar3 = *(long *)(lVar5 + 0x10) - uVar8;
          if (uVar9 < uVar3) {
            uVar3 = uVar9;
          }
          (*(code *)**(undefined8 **)(*(long *)(param_1 + 0x458) + 0x128))
                    (param_1,aiStack_38[0],&uStack_44,&lStack_40);
          uVar4 = 0;
          if (uVar3 != 0) {
            do {
              iVar2 = iVar2 + 1;
              lVar1 = uVar4 + lStack_40;
              uVar4 = (ulong)iVar2;
              FUN_ffffff8008198bc0
                        (*(undefined8 *)(param_1 + 200),lVar1,*(undefined4 *)(param_1 + 0x18));
            } while (uVar4 < uVar3);
          }
        }
        uVar8 = uVar8 + 1;
        uStack_30 = 0;
        puVar10 = *(undefined8 **)(*(long *)(param_1 + 0x458) + 0x128);
        if (0 < iStack_20) {
          if (lStack_18 != 0) {
            FUN_ffffff8008196a50();
          }
          if ((1 < iStack_20) && (lStack_10 != 0)) {
            FUN_ffffff8008196a50();
          }
        }
        iStack_20 = 0;
        lStack_18 = 0;
        lStack_10 = 0;
        uStack_8 = 0;
        (*(code *)*puVar10)(param_1,aiStack_38[0],&uStack_44,&lStack_40);
        iVar2 = (*(code *)puVar10[2])(param_1,aiStack_38,uStack_44,lStack_40);
        if (iVar2 != 0) goto LAB_ffffff80081ebaf0;
        do {
          iVar2 = (**(code **)(lVar7 + 0x18))(aiStack_38);
          if (iVar2 == 0) {
            iVar6 = iVar6 + 1;
          }
          iVar2 = (**(code **)(*(long *)(lVar5 + 0x128) + 0x28))(aiStack_38);
          uVar4 = *(ulong *)(lVar5 + 0x30);
          if (iVar2 == 0) {
            uVar3 = (ulong)aiStack_38[0];
            goto LAB_ffffff80081eb9c4;
          }
        } while ((ulong)(long)aiStack_38[0] < uVar4);
      } while ((ulong)(long)aiStack_38[0] < uVar4);
    }
    *(int *)(lVar5 + 0xc4) = iVar6;
    *(undefined4 *)(lVar5 + 200) = 1;
    if (((*(ulong *)(param_1 + 0x50) & 1) == 0) &&
       (*(char *)(*(long *)(param_1 + 0x458) + 9) == ' ')) {
      FUN_ffffff800818ccc0(*(undefined8 *)(*(long *)(param_1 + 0x458) + 0x138));
    }
    uStack_30 = 0;
    if (0 < iStack_20) {
      if (lStack_18 != 0) {
        FUN_ffffff8008196a50();
      }
      if ((1 < iStack_20) && (lStack_10 != 0)) {
        FUN_ffffff8008196a50();
      }
    }
    iVar2 = 0;
    iStack_20 = 0;
    lStack_18 = 0;
    lStack_10 = 0;
    uStack_8 = 0;
  }
LAB_ffffff80081ebaf0:
  FUN_ffffff8008681908(lVar5 + 0x48);
  return iVar2;
}

