// 功能：debugfs range 文件读出回调：取出范围保存的起止寄存器并转调寄存器转储函数。
// 名称：regmap_range_read_file
// 地址：0xc05901bc
// 组件：Linux
// 反编译器：Ghidra 12.2

void regmap_range_read_file(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x78);
  regmap_read_debugfs(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(iVar1 + 0x14),
                      *(undefined4 *)(iVar1 + 0x18),param_2,param_3,param_4);
  return;
}
