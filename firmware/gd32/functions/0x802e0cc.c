// 功能：记录启动计时并创建 cfcp_task 任务，入口为 0x802e1a4。
// 名称：FUN_0802e0cc
// 地址：0x802e0cc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0802e0cc(void)

{
  FUN_0803b02e();
  _DAT_20006a98 = FUN_0803e584();
  DAT_20006a95 = 1;
  FUN_0803e254(0x802e1a5,"cfcp_task",300,0,2,0x20006a9c);
  return;
}
