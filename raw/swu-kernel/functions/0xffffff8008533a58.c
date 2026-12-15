// 功能：功能未能确认；检查 uVar2 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008533a58
// address: 0xffffff8008533a58
// body: available
// range: 0xffffff8008533a58-0xffffff8008533ba3 inclusive
// range: 0xffffff8008533ba8-0xffffff8008533c8b inclusive
// range: 0xffffff8008533c90-0xffffff8008533cb3 inclusive
// range: 0xffffff8008533cb8-0xffffff8008533cdb inclusive
// range: 0xffffff8008533ce0-0xffffff8008533d03 inclusive
// range: 0xffffff8008533d08-0xffffff8008533d2b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_ffffff8008533a58(long param_1,long param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  undefined1 *puVar7;
  long lVar8;
  uint uVar9;
  undefined1 auStack_40 [8];
  undefined8 local_38;
  ulong local_30;
  undefined1 auStack_28 [40];
  
  FUN_ffffff8008014090();
  uVar2 = *(ushort *)(*(long *)(param_2 + 0x18) + 0x2b6);
  uVar9 = (uint)uVar2;
  if ((uVar2 & 1) != 0) {
    local_38 = *(undefined8 *)(param_2 + 0x28);
    local_30 = CONCAT44((int)(local_30 >> 0x20),
                        *(undefined4 *)
                         (*(long *)(param_2 + 0xc0) + (ulong)*(ushort *)(param_2 + 0xb4) + 0x10));
    FUN_ffffff80084d3a78(param_1,0,8,0xc,&local_38);
    uVar9 = uVar2 & 0xfffffffe;
    if ((uVar2 & 0xfffe) == 0) {
      return;
    }
  }
  uVar4 = uVar9;
  if ((uVar2 >> 1 & 1) != 0) {
    local_38._4_4_ = (undefined4)((ulong)local_38 >> 0x20);
    local_38 = CONCAT44(local_38._4_4_,
                        (uint)*(byte *)(*(long *)(param_2 + 0xc0) +
                                        (ulong)*(ushort *)(param_2 + 0xb4) + 8));
    FUN_ffffff80084d3a78(param_1,0,2,4);
    uVar4 = uVar9 & 0xfffffffd;
    if ((uVar9 & 0xfffffffd) == 0) {
      return;
    }
  }
  uVar3 = uVar4;
  if ((uVar9 >> 2 & 1) != 0) {
    FUN_ffffff80084d3a78
              (param_1,0,1,1,*(long *)(param_2 + 0xc0) + (ulong)*(ushort *)(param_2 + 0xb4) + 1);
    uVar3 = uVar4 & 0xfffffffb;
    if ((uVar4 & 0xfffffffb) == 0) {
      return;
    }
  }
  uVar9 = uVar3;
  if ((uVar4 >> 3 & 1) != 0) {
    if (*(char *)(param_2 + 0x34) != '\0') {
      FUN_ffffff80084d3a78
                (param_1,0,6,*(char *)(param_2 + 0x34),
                 *(long *)(param_2 + 0xc0) + (ulong)*(ushort *)(param_2 + 0xb4) + 0x14);
    }
    uVar9 = uVar3 & 0xfffffff7;
    if ((uVar3 & 0xfffffff7) == 0) {
      return;
    }
  }
  uVar4 = uVar9;
  if ((uVar3 >> 4 & 1) != 0) {
    if (*(char *)(param_2 + 0x34) != '\0') {
      iVar5 = FUN_ffffff800852f200(&local_38,param_2,param_2 + 0x2c);
      if (iVar5 == 0) {
        FUN_ffffff800852fd08(&local_38);
        FUN_ffffff80084d3a78(param_1,0,7,local_30 & 0xff,auStack_28);
      }
      else {
        *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x48) | 8;
      }
    }
    uVar4 = uVar9 & 0xffffffef;
    if ((uVar9 & 0xffffffef) == 0) {
      return;
    }
  }
  if (((uVar9 >> 5 & 1) != 0) &&
     (uVar9 = uVar4 & 0xffffffdf, uVar4 = uVar4 & 0xffffffdf, uVar9 == 0)) {
    return;
  }
  if ((uVar4 >> 6 & 1) == 0) goto joined_r0xffffff8008533c18;
  lVar8 = *(long *)(param_2 + 0xc0);
  lVar6 = (lVar8 + (ulong)*(ushort *)(param_2 + 0xb2)) - *(long *)(param_2 + 200);
  iVar5 = (int)lVar6;
  if ((*(int *)(param_2 + 0x78) - *(int *)(param_2 + 0x7c)) - iVar5 < 4) {
    if ((param_2 != 0) && (iVar5 = FUN_ffffff80084ca788(param_2,lVar6,auStack_40,4), -1 < iVar5)) {
      puVar7 = auStack_40;
      lVar8 = *(long *)(param_2 + 0xc0);
      goto LAB_ffffff8008533bd4;
    }
  }
  else {
    puVar7 = (undefined1 *)(*(long *)(param_2 + 200) + (long)iVar5);
    if (puVar7 != (undefined1 *)0x0) {
LAB_ffffff8008533bd4:
      local_38 = CONCAT62(local_38._2_6_,2);
      uVar1 = *(undefined4 *)(lVar8 + (ulong)*(ushort *)(param_2 + 0xb4) + 0x10);
      local_38 = CONCAT44(uVar1,(uint)local_38);
      local_30 = 0;
      local_38._0_4_ = CONCAT22(*(undefined2 *)(puVar7 + 2),2);
      local_38 = CONCAT44(uVar1,(uint)local_38);
      FUN_ffffff80084d3a78(param_1,0,0x14,0x10,&local_38);
    }
  }
  if ((uVar4 & 0xffffffbf) == 0) {
    return;
  }
joined_r0xffffff8008533c18:
  if ((uVar4 >> 7 & 1) != 0) {
    uVar9 = *(uint *)(param_2 + 0x8c);
    local_38._4_4_ = (undefined4)((ulong)local_38 >> 0x20);
    if ((*(byte *)(param_2 + 0x89) & 3) == 2) {
      local_38._0_4_ = uVar9;
      if (param_4 != 0) {
        uVar4 = FUN_ffffff80084cbbf8
                          (param_2,param_3 + (((int)*(undefined8 *)(param_2 + 0xc0) +
                                              (uint)*(ushort *)(param_2 + 0xb2)) -
                                             (int)*(undefined8 *)(param_2 + 200)),param_4,0);
        local_38._0_4_ = uVar9 + ~uVar4;
        if ((uint)local_38 < ~uVar4) {
          local_38._0_4_ = (uint)local_38 + 1;
        }
      }
      FUN_ffffff80084d3a78(param_1,0,0x17,4,&local_38);
    }
  }
  return;
}

