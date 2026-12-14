// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f12ed8、FUN_00f58ca8、FUN_00f19ce4、SBORROW4、FUN_00f19c9c，使用字符串 "\'%s\' is not a number "，并访问全局量 DAT_00f97f80，根据条件分支处理。
// 名称：FUN_00f13400
// 地址：0xf13400
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f13400(int param_1,undefined4 *param_2,int *param_3,char *param_4,uint *param_5,
                uint *param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  bool bVar6;
  undefined8 uVar7;
  char *local_1c;

  if (param_1 == 0) {
    param_4[0] = '\0';
    param_4[1] = '\0';
    param_4[2] = '\0';
    param_4[3] = '\0';
    param_4[4] = '\0';
    param_4[5] = '\0';
    param_4[6] = '\0';
    param_4[7] = '\0';
    uVar3 = *(uint *)(&DAT_00f97f80 + *param_3 * 0xb8);
    uVar4 = *(uint *)(&DAT_00f97f84 + *param_3 * 0xb8);
    *param_5 = uVar3;
    param_5[1] = uVar4;
    *param_6 = uVar3;
    param_6[1] = uVar4;
    return 0;
  }
  local_1c = param_4;
  iVar1 = FUN_00f12ed8(*param_2,param_3,param_4,param_5,param_6,param_2,param_3);
  if ((iVar1 == 0) && (param_1 != 1)) {
    pcVar5 = (char *)param_2[1];
    uVar7 = FUN_00f58ca8(pcVar5,&local_1c,0x10);
    iVar2 = (int)((ulonglong)uVar7 >> 0x20);
    *(undefined8 *)param_5 = uVar7;
    if ((*pcVar5 == '\0') || (*local_1c != '\0')) {
      FUN_00f19ce4("\'%s\' is not a number\n",param_2[1]);
    }
    else {
      uVar3 = param_6[1];
      bVar6 = *param_6 < (uint)uVar7;
      if ((int)(uVar3 - (iVar2 + (uint)bVar6)) < 0 ==
          (SBORROW4(uVar3,iVar2) != SBORROW4(uVar3 - iVar2,(uint)bVar6))) goto LAB_00f134d8;
      FUN_00f19c9c("Size exceeds partition or device limit\n");
    }
    iVar1 = -1;
  }
LAB_00f134d8:
  return iVar1;
}
