// 功能：处理 TCP TSQ tasklet：遍历任务队列中登记的 socket，逐个在 BH 上下文执行 tcp_tsq_handler 并释放引用。
// 名称：tcp_tasklet_func
// 地址：0xc0669d8c
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_tasklet_func(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puStack_30;
  undefined1 *puStack_2c;

  puStack_2c = (undefined1 *)&puStack_30;
  puStack_30 = &puStack_30;
  disableIRQinterrupts();
  iVar1 = param_1 + 0x14;
  if (iVar1 != *(int *)(param_1 + 0x14)) {
    puStack_30 = *(undefined4 **)(param_1 + 0x14);
    puStack_2c = *(undefined1 **)(param_1 + 0x18);
    puStack_30[1] = &puStack_30;
    *(undefined4 ***)puStack_2c = &puStack_30;
    *(int *)(param_1 + 0x14) = iVar1;
    *(int *)(param_1 + 0x18) = iVar1;
  }
  if ((undefined4 **)puStack_30 != &puStack_30) {
    puVar3 = puStack_30;
    puVar4 = (undefined4 *)*puStack_30;
    while( true ) {
      puVar2 = (undefined4 *)puVar3[1];
      puVar4[1] = puVar2;
      *puVar2 = puVar4;
      *puVar3 = 0x100;
      puVar3[1] = 0x200;
      if (puVar3[-0xd0] == 0) {
        if ((0xb12 >> *(sbyte *)((int)puVar3 + -0x39e)) << 0x1f < 0) {
          tcp_tsq_handler_part_0((_STACK *)(puVar3 + -0xec));
        }
      }
      else {
        disableIRQinterrupts();
        puVar3[2] = puVar3[2] | 4;
      }
      disableIRQinterrupts();
      puVar3[2] = puVar3[2] & 0xfffffffd;
      sk_free((_STACK *)(puVar3 + -0xec));
      if ((undefined4 **)puVar4 == &puStack_30) break;
      puVar3 = puVar4;
      puVar4 = (undefined4 *)*puVar4;
    }
  }
  return;
}
