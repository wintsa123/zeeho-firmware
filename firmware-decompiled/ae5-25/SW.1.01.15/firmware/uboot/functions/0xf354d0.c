// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f3546c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f354d0
// 地址：0xf354d0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f354d0(int param_1,undefined2 *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  *param_2 = 1;
  *(undefined4 *)(param_2 + 2) = 1;
  uVar3 = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  if (param_3 != 0) {
    uVar2 = *(uint *)(*(int *)(param_1 + 8) + 8);
    uVar3 = *(uint *)(param_1 + 0x128) & *(uint *)(*(int *)(param_1 + 8) + 0xc) & 0x7fff80 |
            *(uint *)(param_1 + 0x128) & 0x60000000;
    *(uint *)(param_2 + 4) = uVar3;
    if ((uVar2 & 0x800) != 0) {
      uVar3 = uVar3 | 0x40000000;
      *(uint *)(param_2 + 4) = uVar3;
    }
  }
  iVar1 = FUN_00f3546c(param_1,param_2,0,uVar3,param_4);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_2 + 6);
  }
  return;
}
