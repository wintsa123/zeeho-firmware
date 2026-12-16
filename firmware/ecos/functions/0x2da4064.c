// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、id，使用字符串 "instance id (%d) exceed PIP_INSTANCE_NUM "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02da4064
// 地址：0x2da4064
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02da4064(uint param_1,undefined4 param_2,uint param_3)

{
  int unaff_gp;

  if (3 < param_1) {
    FUN_ram_02e6869e("instance id (%d) exceed PIP_INSTANCE_NUM\n",param_1);
    return;
  }
  if (param_3 < 3) {
    *(undefined4 *)(unaff_gp + (param_3 + param_1 * 0x11a) * 4 + 0x1b0c4) = param_2;
    return;
  }
  return;
}
