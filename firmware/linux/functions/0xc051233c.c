// 功能：Jitterentropy CAPI 初始化：调用 jent_entropy_collector_alloc(1,0) 分配熵收集器保存到上下文 +0x40，失败返回 -ENOMEM，成功返回 0。
// 名称：jent_kcapi_init
// 地址：0xc051233c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 jent_kcapi_init(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = jent_entropy_collector_alloc(1,0);
  *(int *)(param_1 + 0x40) = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
