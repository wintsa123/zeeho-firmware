// 功能：功能未能确认；可见将 param_3 写入 uVar7 偏移 0x48 处的操作。
// rea decompile_all
// name: FUN_ffffff80084aeca0
// address: 0xffffff80084aeca0
// body: available
// range: 0xffffff80084aeca0-0xffffff80084aef2b inclusive
// range: 0xffffff80084aef30-0xffffff80084aefcb inclusive
// range: 0xffffff80084aefd0-0xffffff80084af053 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80084aeca0(long param_1,long *param_2,uint param_3,long param_4,long param_5)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  code *local_1d0;
  code *local_1c8;
  code *pcStack_1c0;
  undefined8 local_1b8;
  undefined8 *local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  long local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined4 local_140 [2];
  long local_138;
  undefined4 local_f0;
  undefined2 local_c8;
  code *local_c0;
  undefined4 local_b8;
  long local_b0;
  
  FUN_ffffff8008014090();
  local_148 = 0;
  uStack_1f0 = 0;
  local_1f8 = 2;
  local_1d8 = 0;
  local_1b8 = 0;
  local_1a8 = 0;
  local_1a0 = 0;
  local_198 = 0;
  uStack_190 = 0;
  local_188 = 0;
  uStack_180 = 0;
  local_178 = 0;
  uStack_170 = 0;
  local_168 = 0;
  uStack_160 = 0;
  local_158 = 0;
  uStack_150 = 0;
  local_1e8 = 0;
  uStack_1e0 = 0;
  local_1d0 = FUN_ffffff80084b62d8;
  local_1c8 = FUN_ffffff80084a8af8;
  pcStack_1c0 = FUN_ffffff80084a8b30;
  local_1b0 = &local_1a8;
  lVar2 = FUN_ffffff80083798c8(*(undefined8 *)(param_1 + 0x18),(ulong)param_3 << 3,0x24080c0);
  uVar3 = 0xfffffff4;
  if (lVar2 != 0) {
    lVar4 = FUN_ffffff8008379af0
                      (*(undefined8 *)(param_1 + 0x18),0x24000c0,s__s__s_ffffff8008790420,
                       *(undefined8 *)(param_4 + 8),*(undefined8 *)(param_5 + 8));
    if (lVar4 == 0) {
      uVar3 = 0xfffffff4;
    }
    else {
      uVar1 = 0;
      plVar9 = param_2;
      if (param_3 != 0) {
        do {
          lVar8 = *plVar9;
          if (lVar8 == 0) {
            FUN_ffffff8008371700
                      (*(undefined8 *)(param_1 + 0x238),
                       s_ASoC__anonymous_config__d_for_da_ffffff80087e0010,uVar1,lVar4);
            lVar8 = FUN_ffffff8008379af0
                              (*(undefined8 *)(param_1 + 0x18),0x24000c0,
                               s_Anonymous_Configuration__d_ffffff80087e0040,uVar1);
            *(long *)(lVar2 + (long)(int)uVar1 * 8) = lVar8;
          }
          else {
            lVar5 = FUN_ffffff8008270990(lVar8);
            lVar8 = FUN_ffffff80083799e0(*(undefined8 *)(param_1 + 0x18),lVar8,lVar5 + 1,0x24000c0);
            *(long *)(lVar2 + (long)(int)uVar1 * 8) = lVar8;
          }
          if (lVar8 == 0) {
            uVar3 = 0xfffffff4;
            goto LAB_ffffff80084aee4c;
          }
          uVar1 = uVar1 + 1;
          plVar9 = plVar9 + 5;
        } while (uVar1 != param_3);
      }
      local_1a0 = CONCAT44(local_1a0._4_4_,param_3);
      local_198 = lVar2;
      FUN_ffffff8008270600(local_140,0);
      local_c0 = FUN_ffffff80084a9c08;
      local_140[0] = 0x1c;
      local_f0 = 0xffffffff;
      local_c8 = 7;
      local_b8 = 1;
      local_138 = lVar4;
      puVar6 = (undefined8 *)
               FUN_ffffff80083799e0(*(undefined8 *)(param_1 + 0x18),local_1b0,0x68,0x24000c0);
      if (puVar6 == (undefined8 *)0x0) {
        uVar3 = 0xfffffff4;
        FUN_ffffff8008371618
                  (*(undefined8 *)(param_1 + 0x18),
                   s_ASoC__Failed_to_create_control_f_ffffff80087e0060,lVar4);
      }
      else {
        local_1b0 = puVar6;
        local_b0 = FUN_ffffff80083799e0(*(undefined8 *)(param_1 + 0x18),&local_1f8,0x50,0x24000c0);
        if (local_b0 == 0) {
          uVar3 = 0xfffffff4;
          FUN_ffffff8008371618
                    (*(undefined8 *)(param_1 + 0x18),
                     s_ASoC__Failed_to_create_control_f_ffffff80087e0060,lVar4);
        }
        else {
          lVar8 = param_1 + 0x228;
          uVar7 = FUN_ffffff80084adda8(lVar8,local_140);
          if (uVar7 < 0xfffffffffffff001) {
            if (uVar7 == 0) {
              uVar3 = 0xfffffff4;
              FUN_ffffff8008371618
                        (*(undefined8 *)(param_1 + 0x18),
                         s_ASoC__Failed_to_create__s_widget_ffffff80087e00b8,lVar4);
            }
            else {
              *(uint *)(uVar7 + 0x48) = param_3;
              *(long **)(uVar7 + 0x40) = param_2;
              uVar1 = FUN_ffffff80084ac060(lVar8,param_4,uVar7,0,0);
              uVar3 = (ulong)uVar1;
              if (uVar1 == 0) {
                uVar3 = FUN_ffffff80084ac060(lVar8,uVar7,param_5,0,0);
                return uVar3;
              }
              FUN_ffffff800837a3b0(*(undefined8 *)(param_1 + 0x18),uVar7);
            }
          }
          else {
            uVar3 = uVar7 & 0xffffffff;
            if ((int)uVar7 != -0x205) {
              FUN_ffffff8008371618
                        (*(undefined8 *)(param_1 + 0x18),
                         s_ASoC__Failed_to_create__s_widget_ffffff80087e0090,lVar4,
                         uVar7 & 0xffffffff);
            }
          }
          FUN_ffffff800837a3b0(*(undefined8 *)(param_1 + 0x18),local_b0);
        }
        FUN_ffffff800837a3b0(*(undefined8 *)(param_1 + 0x18),puVar6);
      }
LAB_ffffff80084aee4c:
      FUN_ffffff800837a3b0(*(undefined8 *)(param_1 + 0x18),lVar4);
    }
    uVar1 = 0;
    if (param_3 != 0) {
      do {
        lVar4 = (long)(int)uVar1;
        uVar1 = uVar1 + 1;
        FUN_ffffff800837a3b0(*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(lVar2 + lVar4 * 8));
      } while (uVar1 != param_3);
    }
    FUN_ffffff800837a3b0(*(undefined8 *)(param_1 + 0x18),lVar2);
  }
  return uVar3;
}

