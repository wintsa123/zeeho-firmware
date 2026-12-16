// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f096ec、FUN_00f33bb4、FUN_00f19ce4、FUN_00f0cd3c、FUN_00f1ce80，使用字符串 "main_loop, ota_logbuff_init_ptrs "，并访问全局量 DAT_00f61a6e，根据条件分支处理。
// 名称：FUN_00f0a128
// 地址：0xf0a128
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f0a128(void)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined1 *puVar10;
  int iVar11;
  undefined1 *puVar12;
  int unaff_r9;
  bool bVar13;
  longlong lVar14;
  longlong lVar15;
  undefined1 auStack_61 [33];
  int local_40 [5];
  undefined4 local_2c;
  undefined *local_28;
  undefined4 local_1c;

  FUN_00f096ec(0xa2);
  FUN_00f33bb4();
  FUN_00f19ce4("main_loop, ota_logbuff_init_ptrs\n");
  FUN_00f0cd3c();
  FUN_00f1ce80();
  iVar2 = FUN_00f19658("bootdelay");
  uVar3 = 0;
  if (iVar2 != 0) {
    uVar3 = FUN_00f58c80(iVar2,0,10);
  }
  iVar2 = FUN_00f19658("bootcmd");
  if (iVar2 != 0 && uVar3 != 0xffffffff) {
    lVar14 = FUN_00f005e8();
    uVar4 = FUN_00f00628();
    lVar14 = lVar14 + CONCAT44(uVar4 * ((int)uVar3 >> 0x1f) +
                               (int)((ulonglong)uVar3 * (ulonglong)uVar4 >> 0x20),
                               (int)((ulonglong)uVar3 * (ulonglong)uVar4));
    uVar4 = (uint)((ulonglong)lVar14 >> 0x20);
    FUN_00f57fa0(local_40,0,0x30);
    local_40[0] = FUN_00f19658("bootdelaykey");
    local_40[2] = 1;
    local_40[3] = FUN_00f19658("bootdelaykey2");
    local_2c = 1;
    puVar5 = (undefined *)FUN_00f19658("bootstopkey");
    local_28 = puVar5;
    local_1c = FUN_00f19658("bootstopkey2");
    FUN_00f19ce4("\n\nAutobooting in %d sec, press \"<Esc>\" to stop\n\n",uVar3);
    uVar3 = 0;
    iVar7 = 0;
    if (puVar5 == (undefined *)0x0) {
      local_28 = &DAT_00f61a6e;
    }
    do {
      uVar6 = 0;
      if (*(int *)((int)local_40 + iVar7) != 0) {
        uVar6 = FUN_00f57ed8();
      }
      if (0x1f < uVar6) {
        uVar6 = 0x20;
      }
      iVar11 = iVar7 + 0xc;
      if (uVar3 < uVar6) {
        uVar3 = uVar6;
      }
      *(uint *)((int)local_40 + iVar7 + 4) = uVar6;
      iVar7 = iVar11;
    } while (iVar11 != 0x30);
    uVar6 = 0;
    puVar12 = auStack_61 + 1;
    do {
      iVar7 = FUN_00f19c44();
      if (iVar7 != 0) {
        puVar10 = puVar12;
        if (uVar6 < uVar3) {
          uVar1 = FUN_00f19c20();
          auStack_61[uVar6 + 1] = uVar1;
          uVar6 = uVar6 + 1;
        }
        else {
          for (; (uint)((int)puVar10 - (int)puVar12) < uVar3 - 1; puVar10 = puVar10 + 1) {
            *puVar10 = puVar10[1];
          }
          uVar1 = FUN_00f19c20();
          auStack_61[uVar3] = uVar1;
        }
      }
      iVar7 = 0;
      bVar13 = false;
      do {
        uVar9 = *(uint *)((int)local_40 + iVar7 + 4);
        if (((uVar9 != 0) && (uVar9 <= uVar6)) &&
           (iVar11 = FUN_00f58054(puVar12 + (uVar6 - uVar9),*(undefined4 *)((int)local_40 + iVar7)),
           iVar11 == 0)) {
          bVar13 = true;
        }
        iVar7 = iVar7 + 0xc;
      } while (iVar7 != 0x30);
      if (bVar13) {
        *(uint *)(unaff_r9 + 4) = *(uint *)(unaff_r9 + 4) & 0xfffffffb;
        while (iVar2 = FUN_00f19c44(), iVar2 != 0) {
          FUN_00f19c20();
        }
        goto LAB_00f0a350;
      }
      lVar15 = FUN_00f005e8();
      uVar9 = (uint)((ulonglong)lVar15 >> 0x20);
      bVar13 = uVar4 <= uVar9;
      if (uVar9 == uVar4) {
        bVar13 = (uint)lVar14 <= (uint)lVar15;
      }
    } while (!bVar13 || lVar14 == lVar15);
    uVar8 = FUN_00f19ddc(1);
    FUN_00f0a0cc(iVar2,0xffffffff,0);
    FUN_00f19ddc(uVar8);
  }
LAB_00f0a350:
  FUN_00f0ccf8();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}
