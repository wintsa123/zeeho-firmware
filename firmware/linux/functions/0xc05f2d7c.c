// 功能：ondemand 调速器启动回调：清除 policy_dbs 的采样标志位并把上次频率请求字段清零。
// 名称：od_start
// 地址：0xc05f2d7c
// 组件：Linux
// 反编译器：Ghidra 12.2

void od_start(int param_1)

{
  *(byte *)(*(int *)(param_1 + 0x44) + 100) = *(byte *)(*(int *)(param_1 + 0x44) + 100) & 0xfe;
  *(undefined4 *)(*(int *)(param_1 + 0x44) + 0x58) = 0;
  return;
}
