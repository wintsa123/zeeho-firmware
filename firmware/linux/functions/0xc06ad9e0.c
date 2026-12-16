// 功能：UDP 查找时计算候选 socket 的匹配分数：比较本地/远端地址、端口、设备与连接状态。
// 名称：compute_score.constprop.0
// 地址：0xc06ad9e0
// 组件：Linux
// 反编译器：Ghidra 12.2

int compute_score_constprop_0
              (int param_1,int *param_2,uint param_3,int *param_4,short param_5,int param_6)

{
  int iVar1;

  if ((*(short *)(param_1 + 8) != param_5) || (*(short *)(param_1 + 0x10) != 10)) {
    return -1;
  }
  iVar1 = 0;
  if (*(ushort *)(param_1 + 0xc) != 0) {
    if (*(ushort *)(param_1 + 0xc) != param_3) {
      return -1;
    }
    iVar1 = 1;
  }
  if (((*(int *)(param_1 + 0x34) != 0 || *(int *)(param_1 + 0x38) != 0) ||
      *(int *)(param_1 + 0x3c) != 0) || *(int *)(param_1 + 0x40) != 0) {
    if (((*(int *)(param_1 + 0x34) != *param_4 || *(int *)(param_1 + 0x38) != param_4[1]) ||
        *(int *)(param_1 + 0x3c) != param_4[2]) || *(int *)(param_1 + 0x40) != param_4[3]) {
      return -1;
    }
    iVar1 = iVar1 + 1;
  }
  if (((*(int *)(param_1 + 0x24) != 0 || *(int *)(param_1 + 0x28) != 0) ||
      *(int *)(param_1 + 0x2c) != 0) || *(int *)(param_1 + 0x30) != 0) {
    if (((*(int *)(param_1 + 0x24) != *param_2 || *(int *)(param_1 + 0x28) != param_2[1]) ||
        *(int *)(param_1 + 0x2c) != param_2[2]) || *(int *)(param_1 + 0x30) != param_2[3]) {
      return -1;
    }
    iVar1 = iVar1 + 1;
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    if (*(int *)(param_1 + 0x14) != param_6) {
      return -1;
    }
    iVar1 = iVar1 + 1;
  }
  if (*(int *)(param_1 + 0x60) == 0) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}
