// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x5c 处的操作。
// rea decompile_all
// name: FUN_ffffff8008449640
// address: 0xffffff8008449640
// body: available
// range: 0xffffff8008449640-0xffffff8008449943 inclusive
// range: 0xffffff8008449948-0xffffff8008449973 inclusive
// range: 0xffffff8008449978-0xffffff8008449a5b inclusive
// range: 0xffffff8008449a60-0xffffff8008449a73 inclusive
// range: 0xffffff8008449a78-0xffffff8008449a9b inclusive
// range: 0xffffff8008449aa0-0xffffff8008449ab3 inclusive
// range: 0xffffff8008449ab8-0xffffff8008449acb inclusive
// range: 0xffffff8008449ad0-0xffffff8008449ae3 inclusive
// range: 0xffffff8008449ae8-0xffffff8008449b0b inclusive
// range: 0xffffff8008449b10-0xffffff8008449b33 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008449640(long param_1,char *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined2 local_50;
  undefined2 uStack_4e;
  undefined2 uStack_4c;
  int local_48;
  int local_44;
  uint local_40;
  uint uStack_3c;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  ulong local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  uVar9 = *(uint *)(param_2 + 0x3c);
  uVar6 = *(uint *)(param_2 + 0x40);
  local_50 = (undefined2)DAT_ffffff80086fa1a0;
  uStack_4e = DAT_ffffff80086fa1a0._2_2_;
  uStack_4c = uRamffffff80086fa1a4;
  if (0 < *(int *)(param_1 + 0x74)) {
    *(undefined4 *)(param_1 + 0x5c) = 1;
  }
  uVar3 = (**(code **)(*(long *)(param_1 + 0xf8) + 0x28))(*(long *)(param_1 + 0xf8));
  *(ulong *)(param_2 + 0x7f0) = uVar3;
  uVar7 = (uint)*(byte *)((long)&local_50 + (long)*(int *)(param_2 + 0xb8));
  if (uVar3 < 0x1639) {
    param_2[0x838] = '\0';
    uVar1 = *(uint *)(param_1 + 0x7c);
    if (uVar1 == 4) {
      param_2[0x7f8] = '\x01';
      param_2[0x7f9] = '\0';
      param_2[0x7fa] = '\0';
      param_2[0x7fb] = '\0';
      uVar8 = uVar1;
    }
    else {
      uVar8 = uVar7;
      if (uVar1 == 5) {
        param_2[0x7fc] = '\x01';
        param_2[0x7fd] = '\0';
        param_2[0x7fe] = '\0';
        param_2[0x7ff] = '\0';
        uVar8 = uVar1;
      }
    }
  }
  else {
    param_2[0x838] = '\0';
    param_2[0x7c0] = '\x01';
    if (uVar3 < 0x1667) {
      uVar8 = *(uint *)(param_1 + 0x7c);
      if (uVar8 == 4) {
        uVar7 = 7;
        param_2[0x7f8] = '\x01';
        param_2[0x7f9] = '\0';
        param_2[0x7fa] = '\0';
        param_2[0x7fb] = '\0';
      }
      else if (uVar8 == 5) {
        param_2[0x7c0] = '\x01';
        uVar7 = 7;
        param_2[0x7fc] = '\x01';
        param_2[0x7fd] = '\0';
        param_2[0x7fe] = '\0';
        param_2[0x7ff] = '\0';
      }
      else {
        uVar8 = 7;
      }
    }
    else {
      uVar8 = *(uint *)(param_1 + 0x7c);
      if (uVar8 == 4) {
        param_2[0x838] = '\x01';
        param_2[0x834] = '\x03';
        param_2[0x835] = '\0';
        param_2[0x836] = '\0';
        param_2[0x837] = '\0';
        uVar7 = uVar8;
      }
      else if (uVar8 == 1) {
        param_2[0x838] = '\x01';
        param_2[0x834] = '\x02';
        param_2[0x835] = '\0';
        param_2[0x836] = '\0';
        param_2[0x837] = '\0';
        uVar7 = uVar8;
      }
      else if (uVar8 == 5) {
        param_2[0x838] = '\x01';
        param_2[0x834] = '\x05';
        param_2[0x835] = '\0';
        param_2[0x836] = '\0';
        param_2[0x837] = '\0';
        uVar7 = uVar8;
      }
      else if (uVar8 == 6) {
        param_2[0x838] = '\x01';
        param_2[0x834] = '\x04';
        param_2[0x835] = '\0';
        param_2[0x836] = '\0';
        param_2[0x837] = '\0';
        uVar7 = uVar8;
      }
      else {
        uVar8 = 7;
      }
    }
  }
  *(undefined4 *)(param_2 + 0x7a0) = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)(param_2 + 0x7a4) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)(param_2 + 0x7a8) = *(undefined4 *)(param_1 + 0x68);
  *(undefined4 *)(param_2 + 0x7ac) = *(undefined4 *)(param_1 + 100);
  uVar1 = *(uint *)(param_1 + 0x74);
  *(uint *)(param_2 + 0x7b0) = uVar1;
  if ((uVar1 & 0xfffffffd) == 1) {
    *(undefined4 *)(param_2 + 0x7a8) = *(undefined4 *)(param_1 + 100);
    *(undefined4 *)(param_2 + 0x7ac) = *(undefined4 *)(param_1 + 0x68);
  }
  param_2[0x20] = '\0';
  param_2[0x21] = '\0';
  param_2[0x22] = '\0';
  param_2[0x23] = '\0';
  param_2[0x24] = '\0';
  param_2[0x25] = '\0';
  param_2[0x26] = '\0';
  param_2[0x27] = '\0';
  param_2[0x28] = '\0';
  param_2[0x29] = '\0';
  param_2[0x2a] = '\0';
  param_2[0x2b] = '\0';
  param_2[0x2c] = '\0';
  param_2[0x2d] = '\0';
  param_2[0x2e] = '\0';
  param_2[0x2f] = '\0';
  lVar5 = *(long *)(param_1 + 0x1a0);
  local_40 = uVar9;
  uStack_3c = uVar6;
  if ((*(long *)(param_1 + 0x58) == 0) && (*(long *)(param_2 + 0x7f8) == 0)) {
    local_8 = 0;
    local_44 = *(int *)(lVar5 + 0x78);
    local_38 = CONCAT44(*(undefined4 *)(param_1 + 0x78),uVar7);
    local_48 = *(int *)(lVar5 + 0x74) + local_44;
    local_30 = *(undefined8 *)(param_1 + 0xa0);
    local_18 = *(undefined8 *)(param_1 + 0x100);
    local_10 = *(undefined8 *)(param_1 + 0xf8);
    local_28 = 0x100000000;
    local_20 = (ulong)*(uint *)(param_1 + 0xa8);
    lVar5 = FUN_ffffff80084452c0(&local_48,lVar5);
    *(long *)(param_2 + 0x20) = lVar5;
    if (lVar5 == 0) {
      return 0xffffffff;
    }
    uVar2 = FUN_ffffff80084443b8();
    FUN_ffffff8008449140(uVar7,uVar9,uVar6,param_2 + 0x804,param_2 + 0x808,param_2 + 0x80c,uVar2);
    *(undefined4 *)(param_2 + 0x800) = *(undefined4 *)(param_2 + 0x804);
    *(undefined4 *)(param_2 + 0x810) = *(undefined4 *)(param_2 + 0x808);
    *(undefined4 *)(param_2 + 0x814) = *(undefined4 *)(param_2 + 0x80c);
    FUN_ffffff8008449458(param_1,param_2,uVar9,uVar6);
  }
  else {
    local_8 = 0;
    local_48 = *(int *)(lVar5 + 0x78);
    local_38 = CONCAT44(*(undefined4 *)(param_1 + 0x78),uVar7);
    local_30 = *(undefined8 *)(param_1 + 0xa0);
    local_28 = 0x100000001;
    local_20 = (ulong)*(uint *)(param_1 + 0xa8);
    local_18 = *(undefined8 *)(param_1 + 0x100);
    local_10 = *(undefined8 *)(param_1 + 0xf8);
    local_44 = local_48;
    uVar4 = FUN_ffffff80084452c0(&local_48,lVar5);
    *(undefined8 *)(param_2 + 0x20) = uVar4;
    uVar2 = FUN_ffffff80084443b8();
    FUN_ffffff8008449140(uVar7,uVar9,uVar6,param_2 + 0x804,param_2 + 0x808,param_2 + 0x80c,uVar2);
    if ((*(uint *)(param_2 + 0x7b0) & 0xfffffffd) == 1) {
      uVar6 = *(uint *)(param_2 + 0x3c);
      uVar9 = *(uint *)(param_2 + 0x40);
    }
    local_8 = 0;
    uVar6 = uVar6 >> (ulong)(*(uint *)(param_1 + 0x68) & 0x1f);
    uVar9 = uVar9 >> (ulong)(*(uint *)(param_1 + 100) & 0x1f);
    local_44 = *(undefined4 *)(lVar5 + 0x78);
    local_48 = *(int *)(lVar5 + 0x7c) + *(int *)(lVar5 + 0x74);
    local_38 = CONCAT44(*(int *)(param_1 + 0x78),uVar8);
    if ((*(int *)(param_1 + 0x78) == 1) && (*(long *)(param_1 + 0x58) == 0x100000001)) {
      local_38 = (ulong)uVar8;
      local_48 = 2;
    }
    local_30 = *(undefined8 *)(param_1 + 0xa0);
    local_18 = *(undefined8 *)(param_1 + 0x100);
    local_28 = 0x100000002;
    local_10 = *(undefined8 *)(param_1 + 0xf8);
    local_20 = (ulong)*(uint *)(param_1 + 0xa8);
    local_40 = uVar9;
    uStack_3c = uVar6;
    uVar4 = FUN_ffffff80084452c0(&local_48,*(undefined8 *)(param_1 + 0x1a0));
    *(undefined8 *)(param_2 + 0x28) = uVar4;
    uVar2 = FUN_ffffff80084443b8();
    FUN_ffffff8008449140(uVar8,uVar9,uVar6,param_2 + 0x800,param_2 + 0x810,param_2 + 0x814,uVar2);
    if (*(long *)(param_2 + 0x20) == 0) {
      return 0xffffffff;
    }
    if (*(long *)(param_2 + 0x28) == 0) {
      return 0xffffffff;
    }
    FUN_ffffff8008449458(param_1,param_2,uVar9,uVar6);
  }
  if (*param_2 == '\0') {
    *(undefined8 *)(param_1 + 0x168) = *(undefined8 *)(param_2 + 0x20);
    *(undefined8 *)(param_1 + 0x170) = *(undefined8 *)(param_2 + 0x28);
    return 0;
  }
  if (*param_2 == '\x01') {
    *(undefined8 *)(param_1 + 400) = *(undefined8 *)(param_2 + 0x20);
    *(undefined8 *)(param_1 + 0x198) = *(undefined8 *)(param_2 + 0x28);
  }
  return 0;
}

