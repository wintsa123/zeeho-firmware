// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085682e8
// address: 0xffffff80085682e8
// body: available
// range: 0xffffff80085682e8-0xffffff800856847b inclusive
// range: 0xffffff8008568480-0xffffff80085686eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff80085682e8(long param_1,uint *param_2)

{
  int *piVar1;
  undefined8 uVar2;
  byte bVar3;
  undefined1 uVar4;
  char cVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined8 *puVar12;
  long lVar13;
  uint uVar14;
  undefined1 auStack_48 [8];
  long local_40;
  long local_38;
  long local_30;
  long local_28;
  long local_18;
  long local_8;
  
  FUN_ffffff8008014090();
  lVar13 = *(long *)(*(long *)(param_1 + 0x18) + 0x30);
  iVar7 = FUN_ffffff80084f3220();
  if (iVar7 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087e36e0,s_net_ipv4_devinet_c_ffffff80087e79b8,0x357);
    FUN_ffffff8008271810();
  }
  if (*param_2 < 0x18) {
LAB_ffffff800856832c:
    puVar12 = (undefined8 *)0xffffffffffffffea;
  }
  else {
    iVar7 = FUN_ffffff8008298710(auStack_48,8,param_2 + 6,*param_2 - 0x18,&DAT_ffffff8008706290);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)(long)iVar7;
    }
    else {
      if ((0x20 < *(byte *)((long)param_2 + 0x11)) || (local_38 == 0)) goto LAB_ffffff800856832c;
      puVar10 = (undefined8 *)FUN_ffffff80084d8d08(lVar13,param_2[5]);
      if (puVar10 == (undefined8 *)0x0) {
        puVar12 = (undefined8 *)0xffffffffffffffed;
      }
      else {
        lVar11 = puVar10[0x5c];
        if ((lVar11 != 0) &&
           (puVar12 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x70),
           puVar12 != (undefined8 *)0x0)) {
          *(undefined8 *)(lVar11 + 0x148) = 0x7fffffff;
          piVar1 = (int *)(lVar11 + 8);
          *(undefined8 *)(*(long *)(lVar11 + 0xb8) + 0x90) = 0x1fff;
          Hint_Prefetch(piVar1,2,0,1);
          do {
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar6) {
              *piVar1 = *piVar1 + 1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (local_40 == 0) {
            bVar3 = *(byte *)((long)param_2 + 0x11);
            *(byte *)((long)puVar12 + 0x41) = bVar3;
            *puVar12 = 0;
            puVar12[1] = 0;
            local_40 = local_38;
            if (bVar3 == 0) {
              uVar8 = 0;
            }
            else {
              uVar8 = -1 << (ulong)(0x20 - bVar3 & 0x1f);
              uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
              uVar8 = uVar8 >> 0x10 | uVar8 << 0x10;
            }
          }
          else {
            bVar3 = *(byte *)((long)param_2 + 0x11);
            *puVar12 = 0;
            puVar12[1] = 0;
            *(byte *)((long)puVar12 + 0x41) = bVar3;
            if (bVar3 == 0) {
              uVar8 = 0;
            }
            else {
              uVar8 = -1 << (ulong)(0x20 - bVar3 & 0x1f);
              uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
              uVar8 = uVar8 >> 0x10 | uVar8 << 0x10;
            }
          }
          *(uint *)(puVar12 + 7) = uVar8;
          if (local_8 == 0) {
            uVar8 = (uint)*(byte *)((long)param_2 + 0x12);
          }
          else {
            uVar8 = *(uint *)(local_8 + 4);
          }
          uVar4 = *(undefined1 *)((long)param_2 + 0x13);
          *(uint *)((long)puVar12 + 0x44) = uVar8;
          *(undefined1 *)(puVar12 + 8) = uVar4;
          puVar12[3] = lVar11;
          *(undefined4 *)(puVar12 + 6) = *(undefined4 *)(local_38 + 4);
          *(undefined4 *)((long)puVar12 + 0x34) = *(undefined4 *)(local_40 + 4);
          if (local_28 != 0) {
            *(undefined4 *)((long)puVar12 + 0x3c) = *(undefined4 *)(local_28 + 4);
          }
          if (local_30 == 0) {
            uVar2 = puVar10[1];
            puVar12[9] = *puVar10;
            puVar12[10] = uVar2;
          }
          else {
            FUN_ffffff8008298810(puVar12 + 9,local_30,0x10);
          }
          if (local_18 == 0) {
            uVar14 = 0xffffffff;
            uVar8 = 0xffffffff;
            goto LAB_ffffff800856833c;
          }
          uVar8 = *(uint *)(local_18 + 8);
          if ((uVar8 != 0) && (uVar14 = *(uint *)(local_18 + 4), uVar14 <= uVar8))
          goto LAB_ffffff800856833c;
          FUN_ffffff800808c3d0(puVar12 + 4,FUN_ffffff8008566b58);
          goto LAB_ffffff800856832c;
        }
        puVar12 = (undefined8 *)0xffffffffffffff97;
      }
    }
  }
  uVar14 = 0xffffffff;
  uVar8 = 0xffffffff;
LAB_ffffff800856833c:
  if ((undefined8 *)0xfffffffffffff000 < puVar12) {
    return (ulong)puVar12 & 0xffffffff;
  }
  if ((*(int *)(puVar12 + 6) != 0) && (lVar11 = *(long *)(puVar12[3] + 0x10), lVar11 != 0)) {
    do {
      if (((*(uint *)(puVar12 + 7) == *(uint *)(lVar11 + 0x38)) &&
          (((*(uint *)(lVar11 + 0x34) ^ *(uint *)((long)puVar12 + 0x34)) & *(uint *)(puVar12 + 7))
           == 0)) && (*(int *)(puVar12 + 6) == *(int *)(lVar11 + 0x30))) {
        FUN_ffffff800808c3d0(puVar12 + 4,FUN_ffffff8008566b58);
        if ((*(ushort *)((long)param_2 + 6) & 0x300) == 0x100) {
          FUN_ffffff80085666d8(lVar11,uVar8,uVar14);
          FUN_ffffff800803d568(&DAT_ffffff8008a71480);
          FUN_ffffff800803c1d0(4,DAT_ffffff80089bd918,&DAT_ffffff8008a71480,0);
          FUN_ffffff8008566f10(0x14,lVar11,param_2,*(undefined4 *)(param_1 + 0x34));
          return 0;
        }
        return 0xffffffef;
      }
      lVar11 = *(long *)(lVar11 + 0x10);
    } while (lVar11 != 0);
  }
  FUN_ffffff80085666d8(puVar12,uVar8,uVar14);
  if ((*(uint *)((long)puVar12 + 0x44) >> 10 & 1) != 0) {
    uVar8 = FUN_ffffff8008568078
                      (*(undefined8 *)(lVar13 + 0x2f8),1,puVar12[3],
                       *(undefined4 *)((long)puVar12 + 0x34));
    if ((int)uVar8 < 0) {
      FUN_ffffff800808c3d0(puVar12 + 4,FUN_ffffff8008566b58);
      return (ulong)uVar8;
    }
  }
  uVar9 = FUN_ffffff80085674d0(puVar12,param_2,*(undefined4 *)(param_1 + 0x34));
  return uVar9;
}

