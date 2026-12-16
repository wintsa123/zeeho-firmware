// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "[MAILBOX %d] %8X target=%4X "，读写参数对象字段。
// 名称：FUN_ram_02d1c7b0
// 地址：0x2d1c7b0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d1c7b0(uint param_1,undefined4 param_2)

{
  int unaff_gp;

  *(uint *)(unaff_gp + -0x6bf0) = 1 << (param_1 & 0x1f) | *(uint *)(unaff_gp + -0x6bf0);
  FUN_ram_02e6869e("[MAILBOX %d] %8X target=%4X\n",param_1,param_2);
  return;
}
