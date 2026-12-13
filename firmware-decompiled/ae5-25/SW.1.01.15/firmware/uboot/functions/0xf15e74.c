// 功能：功能未能确认；检查 param_2 与掩码 0x80 按位与的结果是否为零。
// 名称：FUN_00f15e74
// 地址：0xf15e74
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f15e74(int *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;

  uVar2 = (param_2 & 0x7ffff) >> 0xf;
  iVar1 = FUN_00f15b58(param_1,param_1[0x1b] | 0x80000000U | *param_1 << 8,1,2,0,
                       uVar2 | param_2 & 0x80,0,0,300);
  if (-1 < iVar1) {
    if ((param_2 & 0x80) == 0) {
      iVar1 = 4;
    }
    else {
      iVar1 = 0;
    }
    uVar2 = ~(1 << uVar2);
    *(uint *)((int)param_1 + iVar1 + 0x78) = *(uint *)((int)param_1 + iVar1 + 0x78) & uVar2;
    *(uint *)((int)param_1 + iVar1 + 0x70) = *(uint *)((int)param_1 + iVar1 + 0x70) & uVar2;
    iVar1 = 0;
  }
  return iVar1;
}
