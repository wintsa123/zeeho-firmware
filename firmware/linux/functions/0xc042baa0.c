// 功能：把工作排到指定 CPU：关中断检查 work 的 pending 位，首次排队时调用 __queue_work 入队，返回是否成功。
// 名称：queue_work_on
// 地址：0xc042baa0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 queue_work_on(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;

  disableIRQinterrupts();
  disableIRQinterrupts();
  uVar1 = *param_3;
  *param_3 = uVar1 | 1;
  if ((int)(uVar1 << 0x1f) < 0) {
    return 0;
  }
  __queue_work(param_1);
  return 1;
}
