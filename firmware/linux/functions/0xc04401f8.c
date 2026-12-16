// 功能：IRQ 轮询路径：检查描述符是否适合轮询，反复执行 handle_irq_event 直到无待处理事件并清理轮询标志
// 名称：try_one_irq
// 地址：0xc04401f8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 try_one_irq(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (((((*(uint *)(param_1 + 0x3c) & 0x48200) != 0) ||
       (param_2 == 0 && ((**(uint **)(param_1 + 0x1c) ^ 0x10000) & 0x1ffff) >> 0x10 == 0)) ||
      (*(int *)(param_1 + 0x38) == 0)) ||
     ((*(uint *)(*(int *)(param_1 + 0x38) + 0x20) & 0x280) != 0x80)) {
    return 0;
  }
  if ((**(uint **)(param_1 + 0x1c) & 0x40000) != 0) {
    *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) | 0x200;
    return 0;
  }
  *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) | 8;
  uVar2 = 0;
  do {
    iVar1 = handle_irq_event(param_1);
    if (iVar1 == 1) {
      uVar2 = 1;
    }
  } while (((uint)(*(int *)(param_1 + 0x38) != 0) & *(uint *)(param_1 + 0x40) >> 9) != 0);
  *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & 0xfffffff7;
  return uVar2;
}
