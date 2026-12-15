// 功能：调用 crypto_alloc_instance2 分配实例，成功后用 crypto_init_spawn 按掩码 0x8f 初始化内嵌 spawn，初始化失败则 kfree 并返回错误码。
// 名称：crypto_alloc_instance
// 地址：0xc0505e48
// 组件：Linux
// 反编译器：Ghidra 12.2

uint crypto_alloc_instance
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;

  uVar1 = crypto_alloc_instance2(param_1,param_2,0,param_4,param_4);
  if ((uVar1 < 0xfffff001) &&
     (uVar2 = crypto_init_spawn(uVar1 + 0x140,param_2,uVar1,0x8f), uVar2 != 0)) {
    kfree(uVar1);
    return uVar2;
  }
  return uVar1;
}
