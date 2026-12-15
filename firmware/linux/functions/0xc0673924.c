// 功能：计算 UDP 套接字匹配分：校验协议族和端口，按本地/远端地址及设备是否精确匹配累计分数，绑定设备通配加 1；不匹配返回 -1，用于在候选链表里选择最优套接字。
// 名称：compute_score.constprop.0
// 地址：0xc0673924
// 组件：Linux
// 反编译器：Ghidra 12.2

int compute_score_constprop_0
              (int *param_1,int param_2,uint param_3,int param_4,short param_5,int param_6)

{
  int iVar1;

  if (((short)param_1[2] == param_5) && (-1 < (int)((uint)*(byte *)((int)param_1 + 0x13) << 0x1a)))
  {
    if ((short)param_1[4] == 2) {
      iVar1 = 2;
    }
    else {
      iVar1 = 1;
    }
    if (param_1[1] != 0) {
      if (param_1[1] != param_4) goto LAB_c0673976;
      iVar1 = iVar1 + 4;
    }
    if (*param_1 != 0) {
      if (*param_1 != param_2) goto LAB_c0673976;
      iVar1 = iVar1 + 4;
    }
    if (*(ushort *)(param_1 + 3) != 0) {
      if (*(ushort *)(param_1 + 3) != param_3) goto LAB_c0673976;
      iVar1 = iVar1 + 4;
    }
    if (param_1[5] != 0) {
      if (param_1[5] != param_6) goto LAB_c0673976;
      iVar1 = iVar1 + 4;
    }
    if (param_1[0x18] == 0) {
      iVar1 = iVar1 + 1;
    }
  }
  else {
LAB_c0673976:
    iVar1 = -1;
  }
  return iVar1;
}
