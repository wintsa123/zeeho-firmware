// 功能：NDISC 邻居键比较：比较目标 IPv6 地址与设备索引是否相同。
// 名称：ndisc_key_eq
// 地址：0xc06aa2b0
// 组件：Linux
// 反编译器：Ghidra 12.2

int ndisc_key_eq(int param_1,int *param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;

  iVar5 = param_2[3];
  bVar3 = *(int *)(param_1 + 0xac) == *param_2;
  bVar4 = param_2[1] == *(int *)(param_1 + 0xb0);
  bVar2 = *(int *)(param_1 + 0xb4) == param_2[2];
  bVar1 = *(int *)(param_1 + 0xb8) == iVar5;
  if (((bVar3 && bVar4) && bVar2) && bVar1) {
    iVar5 = 1;
  }
  if (((!bVar3 || !bVar4) || !bVar2) || !bVar1) {
    iVar5 = 0;
  }
  return iVar5;
}
