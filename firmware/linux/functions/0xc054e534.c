// 功能：clk_round_rate 速率取整接口：句柄有效时持 prepare 锁，调用 clk_core_get_boundaries 获取频率上下限，再用 clk_core_round_rate_nolock 计算最接近目标速率的可配置值；解锁后成功返回取整结果（由栈上目标值更新），失败返回错误码；空句柄返回 0。
// 名称：clk_round_rate
// 地址：0xc054e534
// 组件：Linux
// 反编译器：Ghidra 12.2

int clk_round_rate(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iStack_24;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [16];

  iVar1 = 0;
  if (param_1 != (undefined4 *)0x0) {
    clk_prepare_lock();
    clk_core_get_boundaries(*param_1,auStack_20,auStack_1c);
    iStack_24 = param_2;
    iVar1 = clk_core_round_rate_nolock(*param_1,&iStack_24);
    clk_prepare_unlock();
    if (iVar1 == 0) {
      iVar1 = iStack_24;
    }
  }
  return iVar1;
}
