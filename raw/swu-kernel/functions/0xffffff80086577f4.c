// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80086577f4
// address: 0xffffff80086577f4
// body: available
// range: 0xffffff80086577f4-0xffffff80086578f3 inclusive
// range: 0xffffff80086578f8-0xffffff8008657a1b inclusive
// range: 0xffffff8008657a20-0xffffff8008657a33 inclusive
// range: 0xffffff8008657b70-0xffffff8008657bb3 inclusive
// range: 0xffffff8008657bb8-0xffffff8008657c0b inclusive
// range: 0xffffff8008657c10-0xffffff8008657c8b inclusive
// range: 0xffffff8008657c90-0xffffff8008657cb3 inclusive
// range: 0xffffff8008657cb8-0xffffff8008657cbb inclusive
// range: 0xffffff8008657cd0-0xffffff8008657d13 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong FUN_ffffff80086577f4(undefined8 param_1,undefined4 *param_2)

{
  char cVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  uint *puVar9;
  uint local_2c;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined4 local_8;
  
  FUN_ffffff8008014090();
  plVar8 = *(long **)(param_2 + 0xc);
  FUN_ffffff80086303b0(plVar8);
  lVar7 = *(long *)(param_2 + 8);
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_8 = 0;
  if (*(long *)(lVar7 + 0x20) == 0) {
    return 0xffffffea;
  }
  if (*(long *)(lVar7 + 0x28) == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(uint *)(*(long *)(lVar7 + 0x28) + 4);
    if (0xc < uVar4) {
      return 0xffffffea;
    }
  }
  if (*(long *)(*plVar8 + 0x18) == 0) {
    return 0xffffffa1;
  }
  if (((int)(uint)*(ushort *)(plVar8 + 0x5a) >> (uVar4 & 0x1f) & 1U) == 0) {
    return 0xffffffa1;
  }
  if ((uVar4 - 10 & 0xfffffffd) == 0) {
    lVar6 = *(long *)(lVar7 + 0x30);
  }
  else {
    if ((*(uint *)((long)plVar8 + 0x2dc) >> 0x1b & 1) == 0) goto LAB_ffffff80086578b0;
    lVar6 = *(long *)(lVar7 + 0x30);
  }
  if (lVar6 != 0) {
    FUN_ffffff8008298888((long)&local_28 + 4,lVar6,6);
    if ((local_28 & 0x100000000) != 0) {
      return 0xffffff9d;
    }
    if ((short)local_20 == 0 && local_28._4_4_ == 0) {
      return 0xffffff9d;
    }
    lVar7 = *(long *)(param_2 + 8);
  }
LAB_ffffff80086578b0:
  if (*(long *)(lVar7 + 0x298) != 0) {
    cVar1 = *(char *)(*(long *)(lVar7 + 0x298) + 4);
    local_28 = CONCAT44(local_28._4_4_,(uint)(cVar1 != '\0'));
    if ((cVar1 != '\0') &&
       (uVar5 = FUN_ffffff8008645718((long)plVar8 + 0x2d4,uVar4), (int)uVar5 != 0)) {
      return uVar5;
    }
  }
  if (uVar4 == 6) {
    iVar3 = FUN_ffffff8008642fd8(*(undefined8 *)(lVar7 + 0xb8),&local_2c);
  }
  else {
    iVar3 = FUN_ffffff8008642fd8(0,&local_2c);
  }
  if (iVar3 == 0) {
    if (((local_2c >> 6 & 1) != 0) && ((*(uint *)((long)plVar8 + 0x2dc) >> 0x11 & 1) == 0)) {
      return 0xffffffa1;
    }
    lVar7 = FUN_ffffff80084cc840(0xe80,0x24000c0,0,0xffffffff);
    if (lVar7 == 0) {
      return 0xfffffff4;
    }
    puVar9 = &local_2c;
    lVar6 = *(long *)(*(long *)(param_2 + 8) + 0x20);
  }
  else {
    lVar7 = FUN_ffffff80084cc840(0xe80,0x24000c0,0,0xffffffff);
    if (lVar7 == 0) {
      return 0xfffffff4;
    }
    puVar9 = (uint *)0x0;
    lVar6 = *(long *)(*(long *)(param_2 + 8) + 0x20);
  }
  uVar5 = (**(code **)(*plVar8 + 0x18))(plVar8 + 0x54,lVar6 + 4,3,uVar4,puVar9,&local_28);
  if (uVar5 == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff8008657cbc);
    (*pcVar2)();
  }
  if (uVar5 < 0xfffffffffffff001) {
    if (*(long *)(*(long *)(param_2 + 8) + 0x660) != 0) {
      *(undefined4 *)(uVar5 + 300) = param_2[1];
    }
    if ((uVar4 == 10) || (uVar4 == 0xc)) {
      FUN_ffffff8008071340(uVar5 + 0x48,&DAT_ffffff80087edaa0,&DAT_ffffff8008add4a0);
      *(ulong *)(uVar5 + 0xb8) = uVar5 + 0xb8;
      *(ulong *)(uVar5 + 0xc0) = uVar5 + 0xb8;
      *(undefined2 *)(uVar5 + 200) = 0;
      *(undefined2 *)(uVar5 + 0xca) = 0;
      *(undefined2 *)(uVar5 + 0x40) = 0;
      *(undefined2 *)(uVar5 + 0x42) = 0;
      *(ulong *)(uVar5 + 0x30) = uVar5 + 0x30;
      *(ulong *)(uVar5 + 0x38) = uVar5 + 0x30;
      iVar3 = *(int *)((long)plVar8 + 0x74) + 1;
      *(int *)((long)plVar8 + 0x74) = iVar3;
      *(int *)(uVar5 + 0x28) = iVar3;
      lVar6 = plVar8[0xd2];
      *(long *)(uVar5 + 0x10) = lVar6;
      *(long **)(uVar5 + 0x18) = plVar8 + 0xd2;
      plVar8[0xd2] = uVar5 + 0x10;
      *(ulong *)(lVar6 + 8) = uVar5 + 0x10;
      *(int *)(plVar8 + 0xe) = (int)plVar8[0xe] + 1;
    }
    else if ((uVar4 == 7) && (*(long *)(*(long *)(param_2 + 8) + 0xc0) != 0)) {
      FUN_ffffff8008681820(uVar5 + 0x48);
      cVar1 = (char)**(undefined2 **)(*(long *)(param_2 + 8) + 0xc0) + -4;
      *(char *)(uVar5 + 0x9c) = cVar1;
      FUN_ffffff8008270300(uVar5 + 0x7a,*(long *)(*(long *)(param_2 + 8) + 0xc0) + 4,cVar1);
      FUN_ffffff8008681908(uVar5 + 0x48);
    }
    iVar3 = FUN_ffffff8008641310(lVar7,param_2[1],*param_2,0,plVar8,uVar5,0);
    if (-1 < iVar3) {
      if (*(long *)(uVar5 + 0x20) == 0) {
        FUN_ffffff8008657700(plVar8,uVar5,7);
      }
      uVar4 = FUN_ffffff8008511e48
                        (*(undefined8 *)(*(long *)(param_2 + 10) + 0x118),lVar7,param_2[1],0x40);
      if (0 < (int)uVar4) {
        uVar4 = 0;
      }
      return (ulong)uVar4;
    }
    FUN_ffffff80084c9b70(lVar7);
    uVar5 = 0xffffff97;
  }
  else {
    FUN_ffffff80084c9b70(lVar7);
    uVar5 = uVar5 & 0xffffffff;
  }
  return uVar5;
}

