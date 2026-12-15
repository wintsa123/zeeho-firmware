// 功能：分配 qdisc 对象：按 ops->priv_size+0xc0 分配内存并做 64 字节对齐处理（记录填充偏移），初始化 ops、父 qdisc/队列指针、handle 与引用计数，递增设备引用计数；分配失败返回错误指针。
// 名称：qdisc_alloc
// 地址：0xc063dd54
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * qdisc_alloc(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_2 + 0x18);
  iVar3 = *param_1;
  puVar1 = (undefined4 *)__kmalloc(iVar4 + 0xc0,0x24080c0,param_3,param_4,param_4);
  if (puVar1 == (undefined4 *)0x0) {
LAB_c063ddd8:
    puVar1 = (undefined4 *)0xffffff97;
  }
  else {
    if (puVar1 != (undefined4 *)((int)puVar1 + 0x3fU & 0xffffffc0)) {
      kfree();
      iVar4 = __kmalloc(iVar4 + 0xff,0x24080c0);
      if (iVar4 == 0) goto LAB_c063ddd8;
      puVar1 = (undefined4 *)(iVar4 + 0x3fU & 0xffffffc0);
      puVar1[0x24] = (int)puVar1 - iVar4;
    }
    puVar1[4] = param_2;
    puVar1[0x13] = 0;
    puVar1[0x14] = 0;
    puVar1[0x15] = 0;
    puVar1[0x19] = 0;
    *puVar1 = *(undefined4 *)(param_2 + 0x1c);
    uVar2 = *(undefined4 *)(param_2 + 0x20);
    puVar1[0xb] = param_1;
    puVar1[1] = uVar2;
    disableIRQinterrupts();
    **(int **)(iVar3 + 0x29c) = **(int **)(iVar3 + 0x29c) + 1;
    puVar1[0x25] = 1;
  }
  return puVar1;
}
