// 功能：在指定 CPU 上创建内核线程：调用 kthread_create_on_node 按 CPU 创建并绑定，失败时回退，成功后设置好线程。
// 名称：kthread_create_on_cpu
// 地址：0xc042ff7c
// 组件：Linux
// 反编译器：Ghidra 12.2

void kthread_create_on_cpu
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  uVar1 = kthread_create_on_node(param_1,param_2,0,param_4,param_3);
  if (uVar1 < 0xfffff001) {
    disableIRQinterrupts();
    *(uint *)(uVar1 + 0xc) = *(uint *)(uVar1 + 0xc) | 0x4000000;
    disableIRQinterrupts();
    *(uint *)(*(int *)(uVar1 + 0x250) + -0x18) = *(uint *)(*(int *)(uVar1 + 0x250) + -0x18) | 1;
    *(undefined4 *)(*(int *)(uVar1 + 0x250) + -0x14) = param_3;
  }
  return;
}
