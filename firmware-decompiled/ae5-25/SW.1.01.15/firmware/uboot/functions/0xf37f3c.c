// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f592b4、FUN_00f592ec、FUN_00f19ce4、s、FUN_00f58db0，使用字符串 "BUG: failure at %s:%d/%s()! "，并访问全局量 LAB_00f38048，根据条件分支处理。
// 名称：FUN_00f37f3c
// 地址：0xf37f3c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f37f3c(int param_1,int param_2,uint *param_3,int param_4)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint extraout_r12;
  bool bVar9;
  longlong lVar10;
  undefined4 local_60;
  undefined4 uStack_5c;
  int local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  int local_48;
  uint local_44;
  undefined4 local_40 [3];
  uint local_34;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;

  uVar4 = *param_3;
  iVar5 = *(int *)(param_1 + 0xa4);
  if ((uVar4 & 0x800) == 0) {
    if ((uVar4 & 0x8000) == 0) {
      iVar6 = 1;
    }
    else {
      iVar6 = 2;
    }
  }
  else {
    iVar6 = 1 << (*(int *)(iVar5 + 0x68) - *(int *)(iVar5 + 0x60) & 0xffU);
  }
  if ((uVar4 & 0x1000) == 0) {
    local_44 = param_3[5];
    local_54 = 0;
  }
  else {
    local_54 = *(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x18);
    local_44 = *(int *)(param_1 + 0x14) * iVar6;
  }
  if (param_4 == -1) {
    uVar4 = 0;
    local_48 = FUN_00f592b4(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                            *(int *)(iVar5 + 0x68) + -1);
    lVar10 = 0;
  }
  else {
    if (*(int *)(iVar5 + 0x70) <= param_4) {
      return -0x16;
    }
    iVar2 = *(int *)(iVar5 + 0x68) + -1;
    local_48 = FUN_00f592b4(*(undefined4 *)(iVar5 + 0x78),*(undefined4 *)(iVar5 + 0x7c),iVar2);
    uVar4 = local_48 * param_4;
    local_48 = local_48 + uVar4;
    lVar10 = FUN_00f592ec(uVar4,(int)uVar4 >> 0x1f,iVar2);
  }
  if ((*(uint *)(iVar5 + 0x5c) & 0x10000) != 0) {
    lVar10 = lVar10 + (ulonglong)(uint)(*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0x14) * iVar6)
    ;
  }
LAB_00f38048:
  uStack_5c = (undefined4)((ulonglong)lVar10 >> 0x20);
  local_60 = (undefined4)lVar10;
  if (local_48 <= (int)uVar4) {
    return 0;
  }
  uVar8 = *param_3;
  if ((uVar8 & 0x40000) != 0) {
    FUN_00f19ce4("BUG: failure at %s:%d/%s()!\n","drivers/mtd/nand/nand_bbt.c",0x209,"create_bbt");
    FUN_00f58db0(&LAB_00f5e6e8_1);
    uVar8 = extraout_r12;
  }
  if ((uVar8 & 0x800) == 0) {
    *(undefined4 *)(param_1 + 0xb0) = 1;
    local_34 = param_3[2] + 4 & 0xfffffffc;
    iVar7 = 0;
    local_40[0] = 0;
    local_2c = 0;
    local_28 = 0;
    local_24 = param_2;
    lVar1 = lVar10;
    while( true ) {
      uStack_4c = (undefined4)((ulonglong)lVar1 >> 0x20);
      local_50 = (undefined4)lVar1;
      if (iVar6 <= iVar7) break;
      iVar2 = FUN_00f378ec(param_1,local_40,local_50,uStack_4c,local_40);
      *(undefined4 *)(param_1 + 0xb0) = 0;
      if (((iVar2 != 0) && (iVar2 != -0x75)) && (iVar2 != -0x4a)) goto LAB_00f381a4;
      iVar2 = FUN_00f58054(param_2 + param_3[2],param_3[8],param_3[5]);
      if (iVar2 != 0) goto LAB_00f38198;
      iVar7 = iVar7 + 1;
      lVar1 = lVar1 + (ulonglong)*(uint *)(param_1 + 0x14);
    }
LAB_00f3818c:
    bVar9 = true;
  }
  else {
    iVar2 = FUN_00f37dc8(param_1,param_2,local_60,uStack_5c,local_44);
    if (((iVar2 == 0) || (iVar2 == -0x75)) || (iVar2 == -0x4a)) {
      iVar2 = param_2;
      for (iVar7 = 0; iVar7 < iVar6; iVar7 = iVar7 + 1) {
        iVar3 = FUN_00f37e94(iVar2,local_54,*(undefined4 *)(param_1 + 0x14),param_3);
        if (iVar3 != 0) goto LAB_00f38198;
        iVar2 = iVar2 + local_54;
      }
      goto LAB_00f3818c;
    }
LAB_00f381a4:
    bVar9 = iVar2 == 0;
    if (iVar2 < 0) {
      return iVar2;
    }
  }
  goto LAB_00f381ac;
LAB_00f38198:
  bVar9 = false;
LAB_00f381ac:
  if (!bVar9) {
    *(byte *)(*(int *)(iVar5 + 0x210) + ((int)uVar4 >> 3)) =
         *(byte *)(*(int *)(iVar5 + 0x210) + ((int)uVar4 >> 3)) | (byte)(3 << (uVar4 & 6));
    *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + 1;
  }
  uVar4 = uVar4 + 2;
  lVar10 = lVar10 + (1 << (*(uint *)(iVar5 + 0x68) & 0xff));
  goto LAB_00f38048;
}
