// 功能：初始化队列的 blkcg 根 blkg：预加载 radix tree 后分配并 blkg_create 根 blkg，存入队列字段。
// 名称：blkcg_init_queue
// 地址：0xc052b334
// 组件：Linux
// 反编译器：Ghidra 12.2

uint blkcg_init_queue(int param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = blkg_alloc(0xc0848018,param_1,0x24000c0);
  if (iVar1 == 0) {
    return 0xfffffff4;
  }
  radix_tree_preload(0x24000c0);
  disableIRQinterrupts();
  uVar2 = blkg_create(0xc0848018,param_1,iVar1);
  enableIRQinterrupts();
  if (uVar2 < 0xfffff001) {
    *(uint *)(param_1 + 0x2e4) = uVar2;
    *(uint *)(param_1 + 0x20) = uVar2;
    uVar2 = 0;
  }
  return uVar2;
}
