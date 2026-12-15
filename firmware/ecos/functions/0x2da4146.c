// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、id，使用字符串 "instance id (%d) exceed PIP_INSTANCE_NUM "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02da4146
// 地址：0x2da4146
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02da4146(uint param_1,uint param_2)

{
  int unaff_gp;

  if (3 < param_1) {
    FUN_ram_02e6869e("instance id (%d) exceed PIP_INSTANCE_NUM\n",param_1);
    return 0;
  }
  if (param_2 < 3) {
    return *(undefined4 *)(unaff_gp + 0x1b0b8 + (param_2 + param_1 * 0x11a) * 4);
  }
  return 0;
}
