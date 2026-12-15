// 功能：功能未能确认；函数体调用了 FUN_ffffff800852f200、FUN_ffffff8008529bc0。
// rea decompile_all
// name: FUN_ffffff8008533818
// address: 0xffffff8008533818
// body: available
// range: 0xffffff8008533818-0xffffff8008533a43 inclusive
// range: 0xffffff8008533a48-0xffffff8008533a57 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008533818
               (long param_1,long param_2,undefined8 param_3,undefined4 param_4,undefined4 param_5,
               undefined8 *param_6,undefined4 param_7)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  ulong local_a8;
  undefined1 auStack_a0 [8];
  undefined4 local_98;
  undefined1 *local_90;
  undefined1 local_88;
  undefined1 local_87;
  undefined2 local_86;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  byte local_74;
  undefined1 local_73;
  undefined1 local_72;
  byte local_71;
  undefined4 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined2 local_50;
  undefined2 local_4e;
  undefined1 auStack_48 [16];
  undefined4 local_38 [2];
  char local_30;
  char local_2f;
  
  FUN_ffffff8008014090();
  lVar6 = *(long *)(param_1 + 0x30);
  local_a8 = *(ulong *)(param_2 + 0x58) & 0xfffffffffffffffe;
  iVar4 = FUN_ffffff800852f200(local_38,param_2,param_3);
  if (iVar4 == 0) {
    local_88 = 0;
    local_87 = 0;
    local_86 = 0xffff;
    local_90 = (undefined1 *)0x0;
    uStack_54 = param_4;
    if ((local_30 != '\0') && (local_90 = auStack_48, local_2f != '\0')) {
      uStack_54 = local_38[0];
    }
    local_78 = 0;
    local_80 = *(undefined4 *)((long)param_6 + 0x1c);
    if (*(int *)(lVar6 + 0x5f4) != 0) {
      local_78 = *(undefined4 *)(param_2 + 0xa4);
    }
    lVar5 = *(long *)(param_2 + 0xc0);
    local_74 = *(byte *)(param_6 + 4) & 0x1e;
    local_72 = *(undefined1 *)(lVar5 + (ulong)*(ushort *)(param_2 + 0xb4) + 9);
    local_50 = *(undefined2 *)(lVar5 + (ulong)*(ushort *)(param_2 + 0xb2));
    local_4e = *(undefined2 *)(lVar5 + (ulong)*(ushort *)(param_2 + 0xb2) + 2);
    uStack_5c = *(undefined4 *)((long)param_6 + 0x24);
    local_71 = (byte)*(undefined4 *)(param_6 + 2) & 1;
    local_73 = 0;
    uStack_7c = 1;
    local_70 = 0;
    local_68 = 0;
    local_60 = 0;
    local_98 = param_4;
    local_58 = param_5;
    local_a8 = FUN_ffffff8008529bc0(lVar6,&local_80,0);
    if (local_a8 < 0xfffffffffffff001) {
      *(undefined1 *)(param_1 + 0x2cc) = *(undefined1 *)(param_6 + 4);
      uVar3 = DAT_ffffff80089bf844;
      *(undefined4 *)(param_1 + 0x1bc) = *(undefined4 *)(param_2 + 0x90);
      *(undefined1 *)(param_1 + 0x149) =
           *(undefined1 *)(*(long *)(param_2 + 0xc0) + (ulong)*(ushort *)(param_2 + 0xb4) + 9);
      uVar2 = *(undefined4 *)((long)param_6 + 0x1c);
      *(undefined4 *)(param_1 + 0x1c0) = local_78;
      *(undefined4 *)(param_1 + 0x14) = uVar2;
      *(undefined4 *)(param_1 + 0x128) = uVar3;
      iVar4 = FUN_ffffff8008531ca8
                        (param_1,&local_80,FUN_ffffff8008531110,*param_6,param_7,0,auStack_a0,
                         &local_a8,0x40);
      if (iVar4 == 0) {
        lVar6 = *(long *)(param_1 + 0x130);
        if (param_1 + 0x130 != lVar6 && lVar6 != 0) {
          if (-1 < *(int *)(param_6 + 3)) {
            uVar1 = *(uint *)((long)param_6 + 0x14) + *(int *)(lVar6 + 0x8c);
            if (uVar1 < *(uint *)((long)param_6 + 0x14)) {
              uVar1 = uVar1 + 1;
            }
            *(ushort *)
             (*(long *)(lVar6 + 0xc0) +
             (ulong)*(ushort *)(lVar6 + 0xb2) + (long)*(int *)(param_6 + 3) * 2) =
                 ~(ushort)((uVar1 >> 0x10 | uVar1 << 0x10) + uVar1 >> 0x10);
          }
          *(byte *)(lVar6 + 0x89) = *(byte *)(lVar6 + 0x89) & 0xfc;
          FUN_ffffff8008533620(param_1,&local_80);
        }
      }
      else {
        FUN_ffffff80085320b0(param_1 + 0x130,param_1 + 0x2e8);
      }
      FUN_ffffff80084ec600(local_a8);
    }
  }
  return;
}

