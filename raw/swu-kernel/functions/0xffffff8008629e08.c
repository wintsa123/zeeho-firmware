// 功能：功能未能确认；根据 *puVar14 分派处理分支。
// rea decompile_all
// name: FUN_ffffff8008629e08
// address: 0xffffff8008629e08
// body: available
// range: 0xffffff8008629e08-0xffffff8008629fa3 inclusive
// range: 0xffffff8008629fa8-0xffffff800862a213 inclusive
// range: 0xffffff800862a218-0xffffff800862a293 inclusive
// range: 0xffffff800862a298-0xffffff800862a35b inclusive
// range: 0xffffff800862a360-0xffffff800862a45b inclusive
// range: 0xffffff800862a460-0xffffff800862a52b inclusive
// range: 0xffffff800862a530-0xffffff800862a54b inclusive
// range: 0xffffff800862a550-0xffffff800862a5d3 inclusive
// range: 0xffffff800862a5d8-0xffffff800862a5e3 inclusive
// range: 0xffffff800862a5e8-0xffffff800862a5f3 inclusive
// range: 0xffffff800862a5f8-0xffffff800862a603 inclusive
// range: 0xffffff800862a608-0xffffff800862a703 inclusive
// range: 0xffffff800862a708-0xffffff800862a807 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008629e08(long param_1,long param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined8 *puVar8;
  undefined1 *puVar9;
  long lVar10;
  char *pcVar11;
  long lVar12;
  ushort uVar13;
  undefined1 *puVar14;
  long lVar15;
  ushort uVar16;
  long *plVar17;
  short sVar18;
  long lVar19;
  undefined2 local_28;
  char local_26;
  
  FUN_ffffff8008014090();
  lVar15 = *(long *)(param_1 + 0x308);
  iVar6 = 0;
  FUN_ffffff8008629b10(lVar15);
  uVar5 = *(uint *)(param_2 + 0x78);
joined_r0xffffff8008629e64:
  if (uVar5 < 4) {
    if (iVar6 != 0) {
LAB_ffffff8008629ec0:
      local_28 = 0;
      FUN_ffffff8008629a10
                (*(undefined8 *)(lVar15 + 0x18),1,*(undefined1 *)(*(long *)(param_2 + 200) + 1),2);
    }
    FUN_ffffff80084c9b70(param_2);
    FUN_ffffff8008629c20(lVar15);
    return 0;
  }
  puVar14 = *(undefined1 **)(param_2 + 200);
  uVar13 = *(ushort *)(puVar14 + 2);
  FUN_ffffff80084cc610(param_2,4);
  if ((*(uint *)(param_2 + 0x78) < (uint)uVar13) || (puVar14[1] == '\0')) goto LAB_ffffff8008629ec0;
  *(undefined1 *)(lVar15 + 0x2c) = puVar14[1];
  switch(*puVar14) {
  case 1:
    if (*(ushort *)(puVar14 + 2) < 2) goto LAB_ffffff8008629eb0;
    FUN_ffffff80084cc610(param_2,2);
    uVar5 = *(uint *)(param_2 + 0x78);
    goto joined_r0xffffff8008629e64;
  case 2:
    uVar13 = *(ushort *)(puVar14 + 2);
    lVar10 = *(long *)(param_2 + 200);
    if (3 < uVar13) {
      FUN_ffffff80084cc610(param_2,4);
      if (-1 < *(short *)(lVar10 + 2)) {
LAB_ffffff8008629ff8:
        FUN_ffffff8008683c80(0xffffff8008adcbe8);
        puVar8 = DAT_ffffff8008a78158;
        uVar13 = 1;
        if ((undefined8 **)DAT_ffffff8008a78158 == &DAT_ffffff8008a78158) {
          sVar18 = 7;
        }
        else {
          do {
            while (uVar16 = uVar13, *(char *)((long)puVar8 + 0x4b) == '\x01') {
              puVar8 = (undefined8 *)*puVar8;
              uVar13 = uVar16 + 1;
              uVar16 = uVar13 & 0xff;
              uVar13 = uVar13 & 0xff;
              if ((undefined8 **)puVar8 == &DAT_ffffff8008a78158) goto LAB_ffffff800862a04c;
            }
            puVar8 = (undefined8 *)*puVar8;
            uVar13 = uVar16;
          } while ((undefined8 **)puVar8 != &DAT_ffffff8008a78158);
LAB_ffffff800862a04c:
          sVar18 = uVar16 * 3 + 4;
        }
        puVar7 = (undefined2 *)FUN_ffffff8008150d68(sVar18,0x2080020);
        if (puVar7 == (undefined2 *)0x0) {
          iVar6 = -0xc;
          FUN_ffffff8008684100(0xffffff8008adcbe8);
          uVar5 = *(uint *)(param_2 + 0x78);
        }
        else {
          puVar7[1] = 0;
          *(undefined1 *)(puVar7 + 2) = 0;
          *puVar7 = 0x29e;
          puVar8 = DAT_ffffff8008a78158;
          iVar6 = 1;
          *(undefined1 *)((long)puVar7 + 5) = 0;
          *(undefined1 *)(puVar7 + 3) = 1;
          if ((undefined8 **)puVar8 != &DAT_ffffff8008a78158) {
            do {
              while (*(char *)((long)puVar8 + 0x4b) == '\x01') {
                lVar10 = (long)iVar6 * 3;
                *(char *)((long)puVar7 + lVar10 + 4) = (char)*(undefined2 *)(puVar8 + 9);
                *(undefined1 *)((long)puVar7 + lVar10 + 5) = *(undefined1 *)((long)puVar8 + 0x33c);
                if ((puVar8[8] & 1) == 0) {
                  *(undefined1 *)((long)puVar7 + lVar10 + 6) = 0;
                }
                else {
                  *(undefined1 *)((long)puVar7 + lVar10 + 6) = *(undefined1 *)(puVar8 + 0x65);
                }
                iVar6 = iVar6 + 1;
                puVar8 = (undefined8 *)*puVar8;
                if ((undefined8 **)puVar8 == &DAT_ffffff8008a78158) goto LAB_ffffff800862a0fc;
              }
              puVar8 = (undefined8 *)*puVar8;
            } while ((undefined8 **)puVar8 != &DAT_ffffff8008a78158);
          }
LAB_ffffff800862a0fc:
          iVar6 = 0;
          FUN_ffffff8008684100(0xffffff8008adcbe8);
          FUN_ffffff8008629a10(*(undefined8 *)(lVar15 + 0x18),3,puVar14[1],sVar18,puVar7);
          FUN_ffffff8008151e68(puVar7);
          uVar5 = *(uint *)(param_2 + 0x78);
        }
        goto joined_r0xffffff8008629e64;
      }
      do {
        sVar18 = **(short **)(param_2 + 200);
        FUN_ffffff80084cc610(param_2,2);
        if (-1 < sVar18) goto LAB_ffffff8008629ff8;
        uVar16 = uVar13 - 2;
        uVar13 = uVar13 - 2;
      } while (1 < uVar16);
    }
    break;
  case 3:
    uVar13 = *(ushort *)(puVar14 + 2);
    lVar10 = *(long *)(param_2 + 200);
    if (3 < uVar13) {
      FUN_ffffff80084cc610(param_2,4);
      uVar13 = uVar13 - 4;
      sVar18 = *(short *)(lVar10 + 2);
      while (sVar18 < 0) {
        if (uVar13 < 2) goto LAB_ffffff8008629f98;
        uVar13 = uVar13 - 2;
        sVar18 = **(short **)(param_2 + 200);
        FUN_ffffff80084cc610(param_2,2);
      }
      bVar3 = false;
      pcVar11 = *(char **)(param_2 + 200);
      if (2 < uVar13) {
        do {
          if ((*pcVar11 != '\0') && (pcVar11[1] != '\0')) {
            local_28 = CONCAT11(local_28._1_1_,*pcVar11);
            bVar3 = true;
            cVar4 = *(char *)(lVar15 + 0x2c) + '\x01';
            if (cVar4 == '\0') {
              cVar4 = '\x01';
            }
            *(char *)(lVar15 + 0x2c) = cVar4;
            FUN_ffffff8008629a10(*(undefined8 *)(lVar15 + 0x18),6,cVar4,1,&local_28);
          }
          uVar13 = uVar13 - 3;
          pcVar11 = (char *)FUN_ffffff80084cc610(param_2,3);
        } while (2 < uVar13);
        if (bVar3) {
          uVar5 = *(uint *)(param_2 + 0x78);
          iVar6 = 0;
          goto joined_r0xffffff8008629e64;
        }
      }
      lVar10 = *(long *)(lVar15 + 0x10);
      FUN_ffffff8008681820(lVar10 + 0x130);
      for (plVar17 = *(long **)(lVar10 + 0x120); (long *)(lVar10 + 0x120) != plVar17;
          plVar17 = (long *)*plVar17) {
        if (*(short *)((long)plVar17 + -0x2b2) != 3) {
          FUN_ffffff8008681820(plVar17 + 6);
          if (*(char *)(plVar17 + -0x59) == '\x05') {
            FUN_ffffff8008616098(plVar17 + -0x5d);
          }
          FUN_ffffff8008681908(plVar17 + 6);
        }
      }
      iVar6 = 0;
      FUN_ffffff8008681908(lVar10 + 0x130);
      uVar5 = *(uint *)(param_2 + 0x78);
      goto joined_r0xffffff8008629e64;
    }
    break;
  case 4:
    while (uVar5 = *(uint *)(param_2 + 0x78), 2 < uVar5) {
      FUN_ffffff80084cc610(param_2,3);
    }
    iVar6 = 0;
    goto joined_r0xffffff8008629e64;
  case 5:
  case 0xb:
  case 0xd:
    iVar6 = 0;
    FUN_ffffff80084cc610(param_2,*(undefined2 *)(puVar14 + 2));
    uVar5 = *(uint *)(param_2 + 0x78);
    goto joined_r0xffffff8008629e64;
  case 6:
    puVar9 = *(undefined1 **)(param_2 + 200);
    if (*(short *)(puVar14 + 2) == 0) goto LAB_ffffff800862a5e8;
    lVar10 = FUN_ffffff80085f1c68(*puVar9);
    if (lVar10 == 0) {
      local_28 = CONCAT11(1,*puVar9);
      FUN_ffffff8008629a10(*(undefined8 *)(lVar15 + 0x18),7,puVar14[1],0x12,&local_28);
    }
    else {
      if (*(char *)(lVar10 + 0x4b) == '\x01') {
        FUN_ffffff800826f480(0,lVar15 + 0x30);
        FUN_ffffff8008623bb8(&local_28,lVar10);
        FUN_ffffff8008624aa0(&local_28,0x1409,0,0);
        iVar6 = FUN_ffffff8008623c00(&local_28,FUN_ffffff800862a808);
        if (iVar6 < 0) {
          FUN_ffffff8008629d70(lVar10);
        }
      }
      else {
        local_28 = CONCAT11(1,*puVar9);
        FUN_ffffff8008629a10(*(undefined8 *)(lVar15 + 0x18),7,puVar14[1],0x12,&local_28);
      }
      FUN_ffffff80083704c8(lVar10 + 0xc50);
    }
    iVar6 = 0;
    FUN_ffffff80084cc610(param_2,1);
    uVar5 = *(uint *)(param_2 + 0x78);
    goto joined_r0xffffff8008629e64;
  case 7:
    puVar9 = *(undefined1 **)(param_2 + 200);
    if ((*(ushort *)(puVar14 + 2) < 0x12) || (puVar9[1] != '\0')) goto LAB_ffffff800862a5e8;
    lVar10 = FUN_ffffff800862acb8(lVar15,*puVar9);
    if (lVar10 == 0) {
      iVar6 = -0xc;
      uVar5 = *(uint *)(param_2 + 0x78);
    }
    else {
      iVar6 = 0;
      local_28 = CONCAT11(local_28._1_1_,*puVar9);
      cVar4 = *(char *)(lVar15 + 0x2c) + '\x01';
      if (cVar4 == '\0') {
        cVar4 = '\x01';
      }
      *(char *)(lVar15 + 0x2c) = cVar4;
      FUN_ffffff8008629a10(*(undefined8 *)(lVar15 + 0x18),8,cVar4,1);
      FUN_ffffff80084cc610(param_2,0x12);
      uVar5 = *(uint *)(param_2 + 0x78);
    }
    goto joined_r0xffffff8008629e64;
  case 8:
    puVar9 = *(undefined1 **)(param_2 + 200);
    if (*(short *)(puVar14 + 2) != 0) {
      lVar10 = FUN_ffffff8008629b80(1);
      lVar19 = FUN_ffffff80085f1c68(*puVar9);
      if ((lVar19 == 0) || (*(char *)(lVar19 + 0x33c) == '\0')) {
        uVar1 = *puVar9;
        if (lVar10 != 0) goto LAB_ffffff800862a4f4;
        local_28 = CONCAT11(1,uVar1);
LAB_ffffff800862a3a4:
        FUN_ffffff8008629a10(*(undefined8 *)(lVar15 + 0x18),9,puVar14[1],2,&local_28);
        if (lVar19 != 0) goto LAB_ffffff800862a3c0;
      }
      else {
        if (lVar10 != 0) {
          uVar1 = *puVar9;
LAB_ffffff800862a4f4:
          local_28 = CONCAT11(3,uVar1);
          FUN_ffffff8008629c20(lVar10);
          goto LAB_ffffff800862a3a4;
        }
        FUN_ffffff800862b340(lVar19,lVar15);
LAB_ffffff800862a3c0:
        FUN_ffffff80083704c8(lVar19 + 0xc50);
      }
      iVar6 = 0;
      FUN_ffffff80084cc610(param_2,1);
      uVar5 = *(uint *)(param_2 + 0x78);
      goto joined_r0xffffff8008629e64;
    }
    break;
  case 9:
    uVar13 = *(ushort *)(puVar14 + 2);
    puVar14 = *(undefined1 **)(param_2 + 200);
    if ((1 < uVar13) && (puVar14[1] == '\0')) {
      lVar10 = FUN_ffffff800862add8(lVar15,*puVar14);
      if (lVar10 != 0) {
        lVar19 = FUN_ffffff800811e8e0(puVar14 + 2,(ulong)uVar13 - 2,0x24000c0);
        if (lVar19 == 0) {
          iVar6 = -0xc;
          FUN_ffffff800862ac50(lVar10);
          uVar5 = *(uint *)(param_2 + 0x78);
          goto joined_r0xffffff8008629e64;
        }
        uVar2 = (undefined2)((ulong)uVar13 - 2);
        *(long *)(lVar10 + 0x20) = lVar19;
        *(undefined2 *)(lVar10 + 0x1a) = uVar2;
        *(undefined2 *)(lVar10 + 0x18) = uVar2;
        *(undefined2 *)(lVar10 + 0x16) = 0;
        FUN_ffffff800862ac50(lVar10);
      }
      lVar10 = FUN_ffffff80085f1c68(*puVar14);
      if (lVar10 != 0) {
        lVar19 = FUN_ffffff800862aff8(lVar10,lVar15,*puVar14,1);
        if (lVar19 != 0) {
          *(undefined1 *)(*(long *)(lVar15 + 0x20) + 0xb8) = *puVar14;
          FUN_ffffff800862b6e8(lVar10,lVar15,lVar19);
        }
        iVar6 = 0;
        FUN_ffffff80083704c8(lVar10 + 0xc50);
        FUN_ffffff80084cc610(param_2,uVar13);
        uVar5 = *(uint *)(param_2 + 0x78);
        goto joined_r0xffffff8008629e64;
      }
    }
    break;
  case 10:
    puVar9 = *(undefined1 **)(param_2 + 200);
    if (*(ushort *)(puVar14 + 2) < 2) {
LAB_ffffff800862a5e8:
      iVar6 = -0x16;
      uVar5 = *(uint *)(param_2 + 0x78);
      goto joined_r0xffffff8008629e64;
    }
    local_28 = CONCAT11(*puVar9,puVar9[1]);
    lVar10 = FUN_ffffff80085f1c68(puVar9[1]);
    if (lVar10 == 0) {
      local_26 = '\x01';
LAB_ffffff800862a510:
      FUN_ffffff8008629a10(*(undefined8 *)(lVar15 + 0x18),0xb,puVar14[1],3,&local_28);
    }
    else {
      if (*(char *)(lVar10 + 0x33c) == '\0') {
        local_26 = '\x01';
      }
      else {
        lVar19 = FUN_ffffff800862add8(lVar15,local_28._1_1_);
        if (lVar19 == 0) {
          lVar19 = FUN_ffffff800862acb8(lVar15,local_28._1_1_);
          if (lVar19 != 0) {
            FUN_ffffff800862abe8();
            goto LAB_ffffff800862a61c;
          }
        }
        else {
LAB_ffffff800862a61c:
          uVar13 = *(ushort *)(puVar14 + 2);
          lVar12 = FUN_ffffff800811e8e0(puVar9 + 2,(ulong)uVar13 - 2,0x24000c0);
          if (lVar12 == 0) {
            iVar6 = -0xc;
            FUN_ffffff800862ac50(lVar19);
            uVar5 = *(uint *)(param_2 + 0x78);
            goto joined_r0xffffff8008629e64;
          }
          uVar2 = (undefined2)((ulong)uVar13 - 2);
          *(long *)(lVar19 + 0x20) = lVar12;
          *(undefined2 *)(lVar19 + 0x1a) = uVar2;
          *(undefined2 *)(lVar19 + 0x18) = uVar2;
          *(undefined2 *)(lVar19 + 0x16) = 0;
          FUN_ffffff800862ac50(lVar19);
          lVar19 = FUN_ffffff800862aff8(lVar10,lVar15,*puVar9,0);
          if (lVar19 != 0) {
            FUN_ffffff800862b778(lVar10,lVar15,lVar19);
            local_26 = '\0';
            goto LAB_ffffff800862a258;
          }
        }
        local_26 = '\x02';
      }
LAB_ffffff800862a258:
      FUN_ffffff80083704c8(lVar10 + 0xc50);
      if (local_26 != '\0') goto LAB_ffffff800862a510;
      FUN_ffffff800826f480(3,lVar15 + 0x30);
      *(undefined1 *)(lVar15 + 0x2c) = puVar14[1];
    }
    iVar6 = 0;
    FUN_ffffff80084cc610(param_2,*(undefined2 *)(puVar14 + 2));
    uVar5 = *(uint *)(param_2 + 0x78);
    goto joined_r0xffffff8008629e64;
  case 0xc:
    puVar9 = *(undefined1 **)(param_2 + 200);
    if (*(ushort *)(puVar14 + 2) < 2) goto LAB_ffffff800862a5e8;
    local_26 = '\0';
    local_28 = CONCAT11(*puVar9,puVar9[1]);
    lVar10 = FUN_ffffff80085f1c68(puVar9[1]);
    if (lVar10 == 0) {
      local_26 = '\x01';
    }
    else {
      lVar19 = **(long **)(lVar15 + 0x10);
      FUN_ffffff8008086b80();
      for (plVar17 = *(long **)(lVar10 + 0xb20); (long *)(lVar10 + 0xb20) != plVar17;
          plVar17 = (long *)*plVar17) {
        if ((*(char *)((long)plVar17 + 0x35) == -0x7f) &&
           (iVar6 = FUN_ffffff8008270110((long)plVar17 + 0x14,lVar19 + 0x14,6), iVar6 == 0)) {
          FUN_ffffff8008086d88();
          if (plVar17 != (long *)0x0) goto LAB_ffffff800862a1dc;
          goto LAB_ffffff800862a534;
        }
      }
      FUN_ffffff8008086d88();
LAB_ffffff800862a534:
      FUN_ffffff8008621d20(s_No_phys_link_exist_ffffff80087ed458);
      local_26 = '\x02';
LAB_ffffff800862a1dc:
      FUN_ffffff80083704c8(lVar10 + 0xc50);
    }
    iVar6 = 0;
    FUN_ffffff8008629a10(*(undefined8 *)(lVar15 + 0x18),0xd,puVar14[1],3,&local_28);
    FUN_ffffff80084cc610(param_2,2);
    uVar5 = *(uint *)(param_2 + 0x78);
    goto joined_r0xffffff8008629e64;
  default:
    iVar6 = -0x16;
    FUN_ffffff8008621d20(s_Unknown_A2MP_sig_cmd_0x_2_2x_ffffff80087ed470);
LAB_ffffff8008629eb0:
    uVar5 = *(uint *)(param_2 + 0x78);
    goto joined_r0xffffff8008629e64;
  }
LAB_ffffff8008629f98:
  iVar6 = -0x16;
  uVar5 = *(uint *)(param_2 + 0x78);
  goto joined_r0xffffff8008629e64;
}

