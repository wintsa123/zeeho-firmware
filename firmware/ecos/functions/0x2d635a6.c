// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02d10b50、FUN_ram_02d1b476、FUN_ram_02d10b6c、FUN_ram_02e6c108，使用字符串 "[NFB] Read Error: SeekByte [%lld] Should Read…"，并访问全局量 LAB_ram_02d635e4，根据条件分支处理。
// 名称：FUN_ram_02d635a6
// 地址：0x2d635a6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d635a6(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 extraout_a1;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int unaff_gp;
  longlong lVar12;
  undefined8 uVar13;

  iVar10 = param_1[4];
  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + -0x256c),0xffffffff);
  iVar9 = *(int *)(unaff_gp + -0x2598);
  for (iVar7 = 0; iVar7 != iVar9; iVar7 = iVar7 + 1) {
    puVar1 = *(undefined4 **)(unaff_gp + -0x2594 + iVar7 * 4);
    if ((puVar1[1] == iVar10) && (iVar2 = FUN_ram_02d10b50(*puVar1,*param_1), iVar2 == 0))
    goto LAB_ram_02d635e4;
  }
  iVar7 = -1;
LAB_ram_02d635e4:
  uVar11 = param_1[4];
  if (iVar7 == -1) {
    piVar3 = (int *)FUN_ram_02d1b476(0x14);
    if (piVar3 == (int *)0x0) {
      uVar6 = 0x1d1;
    }
    else {
      FUN_ram_02d10b6c(piVar3,0,0x14);
      iVar7 = FUN_ram_02e6c108(*param_1);
      iVar7 = FUN_ram_02d1b476(iVar7 + 1);
      *piVar3 = iVar7;
      if (iVar7 != 0) {
        uVar6 = FUN_ram_02e6c108(*param_1);
        FUN_ram_02d10b6c(iVar7,0,uVar6);
        iVar7 = FUN_ram_02d1b4fc(0x20000);
        piVar3[2] = iVar7;
        uVar8 = uVar11 >> 0x10;
        iVar9 = uVar11 * 0x10000;
        FUN_ram_02d10b6c(iVar7,0,0x20000);
        lVar12 = FUN_ram_02e6ed08(param_1[1],extraout_a1,iVar9,uVar8,0);
        if (lVar12 == CONCAT44(uVar8,iVar9)) {
          if (((int)((ulonglong)(lVar12 + 0x20000) >> 0x20) == 0) &&
             ((uint)(lVar12 + 0x20000) <= (uint)param_1[2])) {
            iVar7 = 0x20000;
          }
          else {
            iVar7 = param_1[2] + uVar11 * -0x10000;
          }
          uVar13 = FUN_ram_02e6ec88(param_1[1],piVar3[2],iVar7);
          if ((int)uVar13 == iVar7) {
            uVar6 = *param_1;
            piVar3[1] = uVar11;
            FUN_ram_02e6c0e8(*piVar3,uVar6);
            param_1[3] = piVar3[2];
            iVar9 = unaff_gp + -0x2594;
            if (*(uint *)(unaff_gp + -0x2598) < 10) {
              iVar7 = 0;
              do {
                if (*(int *)(iVar9 + iVar7 * 4) == 0) goto LAB_ram_02d63762;
                iVar7 = iVar7 + 1;
              } while (iVar7 != 10);
              iVar7 = 0;
LAB_ram_02d63762:
              *(uint *)(unaff_gp + -0x2598) = *(uint *)(unaff_gp + -0x2598) + 1;
            }
            else {
              iVar7 = *(int *)(unaff_gp + -0x25a0);
              puVar1 = *(undefined4 **)(iVar9 + iVar7 * 4);
              iVar10 = puVar1[3];
              *(int *)(unaff_gp + -0x25a0) = iVar10;
              *(undefined4 *)(*(int *)(iVar9 + iVar10 * 4) + 0x10) = 0xffffffff;
              FUN_ram_02d1b5ec(puVar1[2]);
              FUN_ram_02d1b5be(*puVar1);
              FUN_ram_02d1b5be(puVar1);
            }
            *(int **)(iVar9 + iVar7 * 4) = piVar3;
            if (*(int *)(unaff_gp + -0x2598) != 1) {
              iVar9 = *(int *)(unaff_gp + -0x2594 + *(int *)(unaff_gp + -0x259c) * 4);
              iVar10 = *(int *)(iVar9 + 0xc);
              piVar3[4] = *(int *)(unaff_gp + -0x259c);
              piVar3[3] = iVar10;
              *(int *)(iVar9 + 0xc) = iVar7;
              goto LAB_ram_02d637c4;
            }
            piVar3[3] = -1;
            piVar3[4] = -1;
            *(int *)(unaff_gp + -0x259c) = iVar7;
            *(int *)(unaff_gp + -0x25a0) = iVar7;
            goto LAB_ram_02d637c8;
          }
          FUN_ram_02e6869e("[NFB] Read Error: SeekByte [%lld] Should Read [%d] , Real Read [%d]\n",
                           (int)((ulonglong)uVar13 >> 0x20),lVar12,iVar7);
        }
        else {
          FUN_ram_02e6869e("[NFB] Seek Error: Should Seek Pos [%lld] , Real Seek Pos [%lld]\n",
                           (int)((ulonglong)lVar12 >> 0x20),iVar9,uVar8);
        }
        FUN_ram_02d1b5be(*piVar3);
        FUN_ram_02d1b5ec(piVar3[2]);
        FUN_ram_02d1b5be(piVar3);
        uVar6 = 0xffffffff;
        goto LAB_ram_02d637ca;
      }
      FUN_ram_02d1b5be(piVar3);
      uVar6 = 0x1d9;
    }
    FUN_ram_02e6869e("[FB_Cache] [line:%d] resource allocate fail.\n",uVar6);
    uVar6 = 0xffffffff;
  }
  else {
    iVar10 = unaff_gp + -0x2594;
    iVar9 = *(int *)(iVar10 + iVar7 * 4);
    param_1[3] = *(undefined4 *)(iVar9 + 8);
    iVar2 = *(int *)(unaff_gp + -0x259c);
    if (iVar7 != iVar2) {
      iVar5 = *(int *)(iVar9 + 0x10);
      if (iVar7 == *(int *)(unaff_gp + -0x25a0)) {
        *(undefined4 *)(unaff_gp + -0x25a0) = *(undefined4 *)(iVar9 + 0xc);
      }
      else {
        *(undefined4 *)(*(int *)(iVar10 + iVar5 * 4) + 0xc) = *(undefined4 *)(iVar9 + 0xc);
      }
      iVar4 = *(int *)(iVar10 + iVar2 * 4);
      *(int *)(*(int *)(iVar10 + *(int *)(iVar9 + 0xc) * 4) + 0x10) = iVar5;
      uVar6 = *(undefined4 *)(iVar4 + 0xc);
      *(int *)(iVar9 + 0x10) = iVar2;
      *(undefined4 *)(iVar9 + 0xc) = uVar6;
      *(int *)(iVar4 + 0xc) = iVar7;
LAB_ram_02d637c4:
      *(int *)(unaff_gp + -0x259c) = iVar7;
    }
LAB_ram_02d637c8:
    uVar6 = 0;
  }
LAB_ram_02d637ca:
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0x256c));
  return uVar6;
}
