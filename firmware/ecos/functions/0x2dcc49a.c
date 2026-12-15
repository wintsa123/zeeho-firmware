// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0x2a4、0x2a0，返回处理结果。
// 名称：FUN_ram_02dcc49a
// 地址：0x2dcc49a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dcc49a(int param_1,int param_2,undefined1 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  iVar3 = *(int *)(param_1 + 0x2a4);
  iVar2 = iVar3 * 0x20;
  if (1 < param_2 - 0xfdU) {
    *(undefined1 *)(param_1 + iVar2 + 0x30) = 0;
  }
  iVar2 = iVar2 + param_1;
  *(undefined1 *)(iVar2 + 0x23) = 0;
  *(undefined4 *)(iVar2 + 0x24) = 0;
  *(char *)(iVar2 + 0x21) = (char)param_2;
  *(undefined1 *)(iVar2 + 0x22) = param_3;
  iVar1 = *(int *)(param_1 + 0x2a0);
  *(undefined4 *)(iVar2 + 0x28) = 0xffffffff;
  *(undefined4 *)(iVar2 + 0x2c) = 0xffffffff;
  *(int *)(param_1 + 0x2a0) = iVar1 + 1;
  *(int *)(param_1 + 0x2a4) = (iVar3 + 1) % 0x14;
  return 0;
}
