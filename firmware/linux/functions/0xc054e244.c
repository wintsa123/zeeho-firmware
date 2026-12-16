// 功能：准备并启用时钟：在 prepare 锁内调用 clk_core_prepare，解锁后调用 clk_core_enable_lock 递增 enable 计数并打开硬件；若启用失败则在 prepare 锁内调用 clk_core_unprepare 回滚准备状态并返回启用错误码。
// 名称：clk_core_prepare_enable
// 地址：0xc054e244
// 组件：Linux
// 反编译器：Ghidra 12.2

int clk_core_prepare_enable(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  clk_prepare_lock();
  iVar1 = clk_core_prepare(param_1);
  clk_prepare_unlock();
  if ((iVar1 == 0) && (iVar2 = clk_core_enable_lock(param_1), iVar1 = 0, iVar2 != 0)) {
    clk_prepare_lock();
    clk_core_unprepare(param_1);
    clk_prepare_unlock();
    return iVar2;
  }
  return iVar1;
}
