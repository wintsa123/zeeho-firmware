// 功能：查询 GIC 中断状态：state=1 读 ISACTIVER(+0x300) 对应位得到 active；state=2 读 ISENABLER(+0x100) 对应位取反得到 masked；state=0 读 ISPENDR(+0x200) 对应位得到 pending；结果写入 *param_3 并返回 0，其他 state 返回 -EINVAL。
// 名称：gic_irq_get_irqchip_state
// 地址：0xc0545524
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gic_irq_get_irqchip_state(int param_1,int param_2,undefined4 param_3)

{
  if (param_2 == 1) {
    *(bool *)param_3 =
         (1 << (*(uint *)(param_1 + 8) & 0x1f) &
         *(uint *)((*(uint *)(param_1 + 8) >> 5) * 4 + 0x300 +
                  *(int *)(*(int *)(param_1 + 0x1c) + 0x88))) != 0;
    return 0;
  }
  if (param_2 == 2) {
    *(bool *)param_3 =
         (1 << (*(uint *)(param_1 + 8) & 0x1f) &
         *(uint *)((*(uint *)(param_1 + 8) >> 5) * 4 + 0x100 +
                  *(int *)(*(int *)(param_1 + 0x1c) + 0x88))) == 0;
    return 0;
  }
  if (param_2 == 0) {
    *(bool *)param_3 =
         (1 << (*(uint *)(param_1 + 8) & 0x1f) &
         *(uint *)((*(uint *)(param_1 + 8) >> 5) * 4 + 0x200 +
                  *(int *)(*(int *)(param_1 + 0x1c) + 0x88))) != 0;
    return 0;
  }
  return 0xffffffea;
}
