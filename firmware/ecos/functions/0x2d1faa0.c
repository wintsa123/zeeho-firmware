// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e48158，操作全局量 LAB_ram_02d1faee，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_ram_02d1faa0
// 地址：0x2d1faa0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1faa0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  uVar1 = *(undefined4 *)(param_1 + 8);
  switch(uVar1) {
  case 1:
    uVar1 = 1;
    iVar2 = *(int *)(param_1 + 0xc);
    iVar3 = param_1 + 0x14;
    goto LAB_ram_02d1faee;
  case 2:
    uVar1 = 2;
  case 7:
  case 8:
    iVar2 = param_1 + 0x14;
    break;
  case 3:
    uVar1 = 3;
    iVar2 = *(int *)(param_1 + 0xc);
    iVar3 = param_1 + 0x18;
    goto LAB_ram_02d1faee;
  default:
    iVar2 = *(int *)(param_1 + 0xc);
  }
  iVar3 = *(int *)(param_1 + 0x10);
LAB_ram_02d1faee:
  uVar1 = FUN_ram_02e48158(uVar1,iVar2,iVar3);
  *(undefined4 *)(param_1 + 4) = uVar1;
  return 0;
}
