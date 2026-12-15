// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0xf6e 处的操作。
// rea decompile_all
// name: FUN_ffffff80086082d0
// address: 0xffffff80086082d0
// body: available
// range: 0xffffff80086082d0-0xffffff8008608343 inclusive
// range: 0xffffff8008608348-0xffffff8008608413 inclusive
// range: 0xffffff8008608418-0xffffff800860844b inclusive
// range: 0xffffff8008608450-0xffffff8008608693 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80086082d0(undefined8 param_1,long param_2,char *param_3,short param_4)

{
  char *pcVar1;
  uint uVar2;
  short sVar3;
  undefined2 uVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  char local_30 [8];
  char local_28 [40];
  
  FUN_ffffff8008014090();
  if ((*(byte *)(param_2 + 0x26a) >> 6 & 1) == 0) {
LAB_ffffff8008608314:
    uVar9 = FUN_ffffff80086272a8(param_1,*(undefined2 *)(param_2 + 0x48),0x3e);
    return uVar9;
  }
  uVar8 = *(uint *)(param_2 + 0xf68);
  cVar5 = FUN_ffffff8008606b98(param_2);
  if (cVar5 != '\0') goto LAB_ffffff8008608314;
  if ((4 < (byte)(*param_3 - 1U)) ||
     ((ushort)((ushort)(byte)param_3[9] + (ushort)(byte)param_3[10] + 0xb) != param_4)) {
LAB_ffffff8008608418:
    uVar9 = FUN_ffffff80086272a8(param_1,*(undefined2 *)(param_2 + 0x48),0x3e,0xd);
    return uVar9;
  }
  uVar2 = *(uint *)(param_3 + 1);
  uVar6 = 0xffffff80;
  if (*(char *)(param_2 + 0xf10) == '\x7f') {
    uVar6 = 0xffffff90;
  }
  if ((uVar2 & uVar6) != 0) goto LAB_ffffff8008608418;
  sVar3 = *(short *)(param_3 + 7);
  uVar4 = *(undefined2 *)(param_3 + 5);
  FUN_ffffff8008681820(param_2 + 0x10);
  if ((sVar3 != 0) &&
     (((*(ulong *)(param_2 + 0x40) & 1) == 0 ||
      (((uint)*(undefined8 *)(param_2 + 0xf08) >> 2 & 1) != 0)))) {
    uVar9 = FUN_ffffff80086272a8(param_1,*(undefined2 *)(param_2 + 0x48),0x3e,0xb);
    uVar9 = uVar9 & 0xffffffff;
    goto LAB_ffffff80086083e8;
  }
  lVar10 = FUN_ffffff8008627580(3,0x3e,param_2);
  if ((lVar10 != 0) ||
     ((lVar10 = FUN_ffffff8008627580(3,0x3f,param_2), lVar10 != 0 ||
      (lVar10 = FUN_ffffff8008627580(3,0xd,param_2), lVar10 != 0)))) {
    uVar9 = FUN_ffffff80086272a8(param_1,*(undefined2 *)(param_2 + 0x48),0x3e,10);
    uVar9 = uVar9 & 0xffffffff;
    goto LAB_ffffff80086083e8;
  }
  pcVar1 = param_3 + 0xb;
  cVar5 = FUN_ffffff8008677eb0(param_2,uVar2,pcVar1,param_3[9],1);
  if ((cVar5 == '\0') ||
     (cVar5 = FUN_ffffff8008677eb0(param_2,uVar2,pcVar1 + (byte)param_3[9],param_3[10],0),
     cVar5 == '\0')) {
    uVar9 = FUN_ffffff80086272a8(param_1,*(undefined2 *)(param_2 + 0x48),0x3e,0xd);
    uVar9 = uVar9 & 0xffffffff;
    goto LAB_ffffff80086083e8;
  }
  iVar7 = FUN_ffffff80085f4790
                    (param_2,*param_3,uVar2,param_3[9],pcVar1,param_3[10],pcVar1 + (byte)param_3[9],
                     sVar3,uVar4);
  if (iVar7 < 0) {
    uVar9 = FUN_ffffff80086272a8(param_1,*(undefined2 *)(param_2 + 0x48),0x3e,3);
    uVar9 = uVar9 & 0xffffffff;
    goto LAB_ffffff80086083e8;
  }
  if (uVar8 < *(uint *)(param_2 + 0xf68)) {
    local_28[0] = *param_3;
    FUN_ffffff8008627188(0x23,param_2,3,local_28,1,0,param_1);
  }
  cVar5 = *param_3;
  if (*(char *)(param_2 + 0xf6c) == cVar5) {
    if (*(short *)(param_2 + 0xf6e) != 0) {
      *(undefined2 *)(param_2 + 0xf6e) = 0;
      FUN_ffffff800803d568(param_2 + 0xf70);
    }
    lVar10 = FUN_ffffff80085f4558(param_2,*param_3);
    if (lVar10 == 0) goto LAB_ffffff80086085d8;
    cVar5 = *(char *)(lVar10 + 0x11);
  }
  else if (*(short *)(param_2 + 0xf6e) != 0) {
LAB_ffffff80086085d8:
    cVar5 = '\0';
  }
  if ((((*(ulong *)(param_2 + 0x40) & 1) == 0) ||
      (((uint)*(undefined8 *)(param_2 + 0xf08) >> 2 & 1) != 0)) ||
     (cVar5 == '\0' || (*(ulong *)(param_2 + 0xf08) & 0x1000000) != 0)) {
    local_30[0] = *param_3;
    uVar9 = FUN_ffffff8008627400(param_1,*(undefined2 *)(param_2 + 0x48),0x3e,0,local_30,1);
    uVar9 = uVar9 & 0xffffffff;
  }
  else {
    lVar10 = FUN_ffffff8008627738(param_1,0x3e,param_2,param_3,param_4);
    if (lVar10 == 0) {
      uVar9 = 0xfffffff4;
    }
    else {
      FUN_ffffff8008623bb8(local_28,param_2);
      uVar8 = FUN_ffffff8008625d60(local_28,cVar5,1);
      if (uVar8 == 0) {
        uVar8 = FUN_ffffff8008623c00(local_28,FUN_ffffff80086022a8);
      }
      uVar9 = (ulong)uVar8;
      if ((int)uVar8 < 0) {
        FUN_ffffff8008627878(lVar10);
      }
    }
  }
LAB_ffffff80086083e8:
  FUN_ffffff8008681908(param_2 + 0x10);
  return uVar9;
}

