// 功能：FUSE AIO 完成汇总：累计成功字节数或首个错误码，待请求数归零时处理错误优先级并回调文件 AIO 完成函数，随后递减完成对象引用。
// 名称：fuse_aio_complete
// 地址：0xc04e49c8
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_aio_complete(int *param_1,uint param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  uint extraout_r1;
  uint extraout_r1_00;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  if (param_2 == 0) {
    if (-1 < param_3) {
      param_2 = (uint)(param_3 < param_1[3]);
      if (param_2 != 0 || param_1[3] < 0) {
        param_1[3] = param_3;
      }
    }
  }
  else {
    uVar4 = param_1[9];
    if (param_1[9] == 0) {
      uVar4 = param_2;
    }
    param_1[9] = uVar4;
  }
  iVar6 = param_1[2] + -1;
  param_1[2] = iVar6;
  if ((iVar6 == 0) && ((char)param_1[0xd] != '\0')) {
    complete(param_1[0xc]);
    param_2 = extraout_r1_00;
  }
  if ((iVar6 != 0) || ((char)param_1[0xd] != '\0')) goto LAB_c04e49f0;
  iVar6 = param_1[9];
  if (iVar6 == 0) {
    iVar6 = param_1[3];
    if (iVar6 < 0) {
      iVar6 = param_1[4];
      goto LAB_c04e4a72;
    }
    if ((char)param_1[8] == '\0') goto LAB_c04e4a32;
    iVar6 = -5;
  }
  else {
LAB_c04e4a72:
    if (-1 < iVar6) {
LAB_c04e4a32:
      iVar7 = *(int *)(*(int *)param_1[10] + 0x10);
      iVar2 = *(int *)(*(int *)(iVar7 + 0x1c) + 600);
      uVar4 = *(uint *)(iVar2 + 0x230);
      iVar5 = uVar4 + 1;
      *(int *)(iVar2 + 0x230) = iVar5;
      iVar3 = *(int *)(iVar2 + 0x234) + (uint)(0xfffffffe < uVar4);
      *(int *)(iVar2 + 0x234) = iVar3;
      *(int *)(iVar7 + 0x158) = iVar5;
      *(int *)(iVar7 + 0x15c) = iVar3;
    }
  }
  (**(code **)(param_1[10] + 0x10))(param_1[10],iVar6,0);
  param_2 = extraout_r1;
LAB_c04e49f0:
  HintPreloadData(param_1);
  do {
    ExclusiveAccess(param_1);
    iVar6 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar6 + -1;
  if (iVar6 + -1 == 0) {
    kfree(param_1,param_2,0,param_4);
    return;
  }
  return;
}
