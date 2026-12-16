// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_ram_02e9cce4，根据条件分支处理，读写参数对象字段，使用常量 0x18b、0x62f、0x18bf。
// 名称：FUN_ram_02d9871c
// 地址：0x2d9871c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d9871c(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  *(int *)(param_2 + 0x1c) = param_3;
  *(int *)(param_2 + 0x20) = param_4;
  uVar2 = param_3 + 0xfU >> 4;
  uVar3 = param_4 + 0xfU >> 4;
  *(uint *)(param_2 + 0x24) = uVar2;
  uVar2 = uVar2 * uVar3 - 1;
  *(uint *)(param_2 + 0x28) = uVar3;
  iVar1 = 0;
  if ((((0x2f < uVar2) && (iVar1 = 1, 0x62 < uVar2)) && (iVar1 = 2, 0x18b < uVar2)) &&
     ((iVar1 = 3, 0x62f < uVar2 && (iVar1 = 4, 0x18bf < uVar2)))) {
    iVar1 = 5;
  }
  *(undefined4 *)(param_1 + 0x2d408) = (&DAT_ram_02e9cce4)[iVar1];
  return;
}
