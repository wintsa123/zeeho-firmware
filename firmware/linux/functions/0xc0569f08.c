// 功能：图形设备接口登记主图形核心的中断服务入口并记录申请状态。
// 名称：gckGALDEVICE_Setup_ISR
// 地址：0xc0569f08
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckGALDEVICE_Setup_ISR(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  if ((*(int *)(param_1 + 0xac) < 0) ||
     (iVar1 = request_threaded_irq
                        (*(int *)(param_1 + 0xac),0xc0569ec9,0,0,"galcore interrupt service",param_1
                        ), iVar1 != 0)) {
    return 0xfffffff9;
  }
  *(undefined4 *)(param_1 + 0xb8) = 1;
  return 0;
}
