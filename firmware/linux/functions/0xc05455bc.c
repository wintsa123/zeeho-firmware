// 功能：关闭 GIC CPU 接口：param_1==0 时执行数据同步屏障并清除 *DAT_c0800b38 的第 0 位（GICC_CTLR 使能位），返回 0；其他参数返回 -EINVAL。
// 名称：gic_cpu_if_down
// 地址：0xc05455bc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gic_cpu_if_down(int param_1)

{
  if (param_1 == 0) {
    DataSynchronizationBarrier(0xf);
    *DAT_c0800b38 = *DAT_c0800b38 & 0xfffffffe;
    return 0;
  }
  return 0xffffffea;
}
