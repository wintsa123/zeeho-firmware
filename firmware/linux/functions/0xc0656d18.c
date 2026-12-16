// 功能：IP 发送数据追加入口：调用部件函数完成 cork 初始化与 __ip_append_data 写入，处理传入标志与长度。
// 名称：ip_append_data
// 地址：0xc0656d18
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ip_append_data(void)

{
  undefined4 uVar1;
  int in_stack_00000010;

  if (in_stack_00000010 << 0x1b < 0) {
    return 0;
  }
  uVar1 = ip_append_data_part_0();
  return uVar1;
}
